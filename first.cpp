#include <iostream>
#include <cstring>
using  namespace std;
class base{
    private:
        int val;
        public:
        base(int v){
            val = v;
        }   
        void setDate(int v){
            val = v;
        }
        void showData(){
            cout<<val;
        }
        int getVal(){
            return val;
        }
        void inherited(){
            cout <<"from parent";
        }
};

class child: public base{
    private: 
        int div;
    public:
        void show(){
            cout<<endl;
            cout<< div<<endl;
            showData();
        }

        void setData2(int v, int b){
            setDate(v);
            div= b;
        }
        child(int v, int d):base(v){
            div = d;
        }

        void inherited(){
            base::inherited();
            cout<<"from child";
        }
};

int main(){
    
    char str[] = "mecklon";

    char *ptr = str;
    int size=0;
    while(*ptr++!='\0'){
        size++;
    }
    cout<<size;

    const int a = 4;
    cout<<a;
}