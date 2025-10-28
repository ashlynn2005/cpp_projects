#ifndef QUESTION_H
#define QUESTION_H
#include <iostream>

class Question
{
    private:
        std::string question,
                    ans1,
                    ans2,
                    ans3,
                    ans4;
        int         correct;

    public:
        Question(std::string q, std::string a1, std::string a2, std::string a3, std::string a4, int c):
            question(q), ans1(a1), ans2(a2), ans3(a3), ans4(a4), correct(c)
            {}
        void showQuestion() const;
        int getCorrect() const
        { return correct; }



};

#endif // QUESTION_H
