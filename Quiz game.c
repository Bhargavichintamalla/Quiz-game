#include <stdio.h>
int main()
{
    int i;
    int ans1,ans2,ans3,ans4,ans5;
    int point1,point2,point3,point4,point5;
    int score;

    printf(">> Press [1] to save life of Mary\n");
    printf(">> Press [5] to die\n\n");
    scanf("%d",&i);

    if(i==1)
    {
        printf("Welcome to Mary's Life!!\n");
        printf("Rules:\n");
        printf("1.Answer the question correctly to save mary's Life\n");
        printf("2. If you answer correct then the life of Mary will extend to 5 days\n");
        printf("3. If you answer wrong then the life of Mary will decrease by 1 day\n");
        printf("LETSS GOO!!\n\n");
        
        printf("QUESTION 1:\n");
        printf("Mary sees the sky and wonders about the planets…\n");
        printf("Q: What is the third planet from the Sun?\n");
        printf("1. Venus\n");
        printf("2. Mars\n");       
        printf("3. Earth\n");
        printf("4. Jupiter\n");
        scanf("%d",&ans1);

        if(ans1==3)
        {
            printf("Correct Answer!!\n");
            point1=5;
            printf("You have extended %d days of mary's life\n\n",point1);
        }
        else
        {
            printf("Wrong Answer!!\n");
            point1=-1;
            printf("You have deducted %d day of Mary's life\n\n",point1);
        }

        printf("QUESTION 2:\n");
        printf("Mary used to love animals. She tries to remember…\n");
        printf("Q: Which of these animals is a mammal?\n");
        printf("1. Crocodile\n");
        printf("2. Penguin\n");       
        printf("3. Whale\n");
        printf("4. Ostrich\n");
        scanf("%d",&ans2);

        if(ans2==3)
        {
            printf("Correct Answer!!\n");
            point2=5;
            printf("You have extended %d days of mary's life\n\n",point2);
        }
        else
        {
            printf("Wrong Answer!!\n");
            point2=-1;
            printf("You have deducted %d day of Mary's life\n\n",point2);
        }

        printf("QUESTION 3:\n");
        printf("Mary's mind drifts to colors and memories…\n");
        printf("Q:What color do you get when you mix yellow and blue?\n");
        printf("1. Orange\n");
        printf("2. Green\n");       
        printf("3. Purple\n");
        printf("4. Yellow\n");
        scanf("%d",&ans3);

        if(ans3==2)
        {
            printf("Correct Answer!!\n");
            point3=5;
            printf("You have extended %d days of mary's life\n\n",point3);
        }
        else
        {
            printf("Wrong Answer!!\n");
            point3=-1;
            printf("You have deducted %d day of Mary's life\n\n",point3);
        }
        
        printf("QUESTION 4:\n");
        printf("Mary remembers her school days… her favorite subject was Math.\n");
        printf("Q: What is the value of 9 x 6?\n");
        printf("1. 42\n");
        printf("2. 54\n");       
        printf("3. 63\n");
        printf("4. 36\n");
        scanf("%d",&ans4);

        if(ans4==2)
        {
            printf("Correct Answer!!\n");
            point4=5;
            printf("You have extended %d days of mary's life\n\n",point4);
        }
        else
        {
            printf("Wrong Answer!!\n");
            point4=-1;
            printf("You have deducted %d day of Mary's life\n",point4);
        }

        printf("QUESTION 5:\n");
        printf("She suddenly feels light… like flying…\n");
        printf("Q: Which gas is most abundant in Earth's atmosphere?\n");
        printf("1. Oxygen\n");
        printf("2. Hydrogen\n");       
        printf("3. Carbon dioxide\n");
        printf("4. Nitrogen\n");
        scanf("%d",&ans5);

        if(ans5==4)
        {
            printf("Correct Answer!!\n");
            point5=5;
            printf("You have extended %d days of mary's life\n\n",point5);
        }
        else
        {
            printf("Wrong Answer!!\n");
            point5=-1;
            printf("You have deducted %d day of Mary's life\n\n",point5);
        }

        score=0;
        score=point1+point2+point3+point4+point5;
        printf("The no.of days Mary have is: %d\n\n",score);

        if(score==25)
        {
            printf("Hurrayy!! Mary is will be Always Alive\n");
        }
        else if(score>=10 && score < 25)
        {
            printf("Yesss! Mary is Alive\n");
        }
        else if(score>=0 && score < 10)
        {
            printf("You did Well to keep her Alive\n");
        }
        else
        {
            printf("Ohh!! Mary is Dead\n");
            printf("Lets try again!!\n");
        }

    }
    else if(i==5)
    {
        printf("You died!!");
    }
    else
    {
        printf("You are not eligible for this game!!!");
    }
}
