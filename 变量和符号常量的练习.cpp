#include <iostream>
using namespace std;
#define NAME "周杰伦"
#define AGE 21
#define HEIGHT 180.5
#define WEIGHT 56
int main() {
    cout<<"我是"<<NAME<<"，今年"<<AGE<<"岁。"<<endl<<"身高"<<HEIGHT<<"CM,体重"<<WEIGHT<<"KG。"<<endl<<endl;

    string name = "周杰伦"; int age = 21 ; float height = 180.5; float weight = 56.0;
    cout<<"我是"<<name<<"，今年"<<age<<"岁。"<<endl<<"身高"<<height<<"CM,体重"<<weight<<"KG。"<<endl;
//-----------------------------------------------------------------------------------------------------------------------

                               //     变量

    //变量可以重新赋值
    age = 22, height=188, weight=67.8;
    cout<<"一年以后我"<<age<<"岁。"<<"身高"<<height<<"CM,体重"<<weight<<"KG。";

    //变量可以进行计算
    weight = (weight+(5-10)*3)/0.5 ;                  //或者cout<<"发福后体重变成"<<(weight+(5-10)*3)/0.5<<"KG"<<endl<<endl;
    cout<<"发福后体重变成"<<weight<<"KG"<<endl<<endl;

    int money=50,use1=5;
    cout<<"小明余额："<<money<<"元。"<<endl<<"购买冰激凌花费"<<use1<<"元，余额剩余："<<money-5<<"元。"<<endl;

    return 0;
}