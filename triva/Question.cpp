#include <iostream>
#include "Question.h"
using namespace std;

void Question::showQuestion() const
{
    cout<<question<<endl
        <<"\t1) "<<ans1<<endl
        <<"\t2) "<<ans2<<endl
        <<"\t3) "<<ans3<<endl
        <<"\t4) "<<ans4<<endl;

}
