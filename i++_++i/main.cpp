#include <iostream>
using namespace std;
//来源：公众号【编程珠玑】地址：https://www.yanbinghu.com
class Test
{
public:
    Test& operator++();//前置自增
    const Test operator++(int);//后置自增
private:
    int curPos; //当前位置
};
/*前置自增实现范式*/
Test& Test::operator++()
{
    ++curPos;      //自增
    return *this;  //取值
}
/*后置自增实现范式，为了与前置区分开，多了一个int参数，但从来没用过*/
const Test Test::operator++(int)
{
    Test tmp = *this;  //取值
    ++curPos;             //自增
    return tmp;
}

int main() {
    int i = 1;
    int j = 1;
    cout << (i++) * 5 << endl; //cout=5
    cout << (++j) * 5 << endl; //cout=10 
    cout << i << endl; //cout=2
    // summary: 使用++i,直接增;使用i++,先有一个临时变量,i的值不会被改变
}