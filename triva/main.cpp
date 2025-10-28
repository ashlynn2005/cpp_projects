#include <iostream>
#include "Question.h"
using namespace std;

int main()
{
    const int NQ=4;
    int choice, points[2]={0};
    Question questions[NQ]={
        Question("Capital of France?", "Madrid", "Las Vegas", "Paris", "Mexico", 3),
        Question("4*7?", "28", "1", "depends on compiler", "no one knows", 1),
        Question("A dog is a []?", "fish", "mammal", "bird", "fungus", 2),
        Question("What color is an orange?", "yellow", "blue", "pink", "orange", 4)
    };

    for (int qn=0; qn<NQ; qn++)
    {
        cout<<"Player number: "<<qn%2+1<<endl;
        questions[qn].showQuestion();
        cout<<"\nChoice: ";
        cin>>choice;
        if (choice == questions[qn].getCorrect())
        {
           cout<<"\nYou got it!\n\n"<<endl;
           points[qn%2]++;
        }
        else
        {
            cout<<"\nWrong!\n\n"<<endl;
        }
    }
    for(int p=0; p<2; p++)
    {
        cout<<"Player number "<<p+1<<", you got "<<points[p]<<" points"<<endl;
    }


    return 0;
}
