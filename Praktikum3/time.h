#ifndef TIME_H_INCLUDED
#define TIME_H_INCLUDED

struct Time {
    int hh;     //jam
    int mm;     // menit
    int ss;     // detik
    };

// KONSTRUKTOR
void CreateTime(Time &T, int h, int m, int s);
//membuat waktu T dengan jam h, menit m, detik s

//SELECTOR
int GetHour(Time T);
int GetMinute(Time T);
int GetSecond(Time T);

//MUTATOR
void SetHour(Time &T, int h);
void SetMinute(Time &T, int m);
void SetSecond(Time &T, int s);

// PRIMITIF
void NextSecond(Time &T);
//menambahkan 1 detik

void PrevSecond(Time &T);
//mengurangi 1 detik

int Durasi(Time T1, Time T2);
//menghitung selisish (dalam detik) anatara T1 & T2

#endif // TIME_H_INCLUDED
