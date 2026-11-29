#include<iostream>
#include<vector>
#include<cmath>
using namespace std;
//MEAN
double getMean(vector<double>value){
    double sum=0;
    for (auto value:value){
        sum+=value; }
return sum/value.size();}
//VARIANCE 
double getvariance(vector<double>value){
    double mean=getMean(value);
    double variance=0;
    for (auto value:value){
        variance+=pow(value-mean,2);
    }
    return variance;

}
//COVARIANCE
double getcovarinace(vector<double>valueA,vector<double>valueB){
    double meanA=getMean(valueA);
    double meanB=getMean(valueB);
    double covariance=0;
    for (int i=0;i<valueA.size();i++){
        covariance+=(valueA[i]-meanA)*(valueB[i]-meanB);
    }
    return covariance;

}

vector<double> getcoeff(const vector<vector<double>> &dataset){
    vector<double> xs;
    vector<double> ys;
    for(auto pair:dataset){
        xs.push_back(pair[0]);
        ys.push_back(pair[1]);
    }
    double b1=getcovarinace(xs,ys)/getvariance(xs);
    double b0=getMean(ys)-b1*getMean(xs);
    return {b0,b1};
}
vector<double>agetcoeff(const vector<vector<double>> &dataset){
    vector<double> xs;
    vector<double> ys;
    for(auto pair:dataset){
        xs.push_back(pair[0]);
        ys.push_back(pair[1]);
    }
    double numerator=0;
    for(int i=0;i<dataset.size();i++){
        numerator+=dataset[i][0]*(ys[i]-getMean(ys));
    }
    double denominator=0;
    for(int i=0;i<dataset.size();i++){
        denominator+=dataset[i][0]*(xs[i]-getMean(xs));
    }
    double b1=numerator/denominator;
    double b0=getMean(ys)-b1*getMean(xs);
    return {b0,b1};
}
double predict(double x,vector<double> coeff){
    return x*coeff[1]+coeff[0];
}
double eval(const vector<vector<double>> &dataset,vector<double> coeff){
    double error=0;
    for(int i=0;i<dataset.size();i++){
        error+=pow(dataset[i][1]-predict(dataset[i][0],coeff),2);
    }
    return error/dataset.size();
}
int main(){vector<vector<double>> trainSet = {
        {1, 1},
        {2, 3},
        {4, 3},
        {3, 2},
        {5, 5}
    };
    
    auto coefficents = getcoeff(trainSet);    
    cout << "coefficents = {" 
        << coefficents[0] << ", "
        << coefficents[1] << "}"<< endl;
    vector<double> predictions;
    for (auto pair : trainSet) {
        predictions.push_back(predict(pair[0], coefficents));
    }
    double rms = eval(trainSet, predictions);
    cout << rms << endl;

}
