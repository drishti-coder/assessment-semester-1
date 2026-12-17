#include <iostream>
using namespace std;

class visitor{
   private:
   
   string name;
   int id;
   int paid;
    visitor(string n,int i,int p){
       name=n;
       id=i;
       p=paid;
    }
    
    
void get(){
  double amount;
  int amountdue=500;
  
  cout<<"amountdue=500"<<endl;
  
  cout<<"enter amount: ";
  cin>>amount;
  
  if(amount<=0 || amount>amountdue){
      cout<<"reject amount!";
  }
  
} 

void status(){
    
    bool payamount;
      cout<<"enter status: ";
      cin>>payamount;
      if(payamount=='1'){
          cout<<"payment recieved!"<<endl;
      }else{
          cout<<"payment not recevied yet"<<endl;
      }
    }
   ~visitor(){
        cout<<"destructor called!"<<endl;
    }   
    
};

class daypassvisitor: public visitor{
    public:
    
};

class allaccessvisitor: public daypassvisitor{
   public: 
};



int main(){
    
    
    
    return 0;
}v