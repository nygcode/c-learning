#include<stdio.h>

struct time
{
    int hour;
    int minute;
    int second;
};

struct time timeUpdate(struct time );

int main()
{
    struct time testtime[]={{1,2,3},{12,59,59},{23,59,59},{1,58,59}};
    int i;
    for(i = 0; i < 4; i++)
    {
        printf("Now time is %.2i:%.2i:%.2i  ", 
            testtime[i].hour, testtime[i].minute, testtime[i].second);
        
        testtime[i] = timeUpdate(testtime[i]);

        printf("...one second later it's %.2i:%.2i:%.2i\n",
            testtime[i].hour, testtime[i].minute, testtime[i].second);
    }

    return 0;
}

struct time timeUpdate(struct time now)
{
    if(now.second !=59)
    {
        now.second++;
    }
    else if(now.second == 59 && now.minute == 59)
    {
        now.hour +=1;
        now.second = now.minute = 0;
        if(now.hour == 24) now.hour = 0;
    }
    else
    {
        now.second = 0;
        now.minute +=1;
    }
    return now;
}