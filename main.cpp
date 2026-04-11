#include <iostream>

using namespace std;

int main()
{
    char a , b ;
    string e ;
    float t , d ;
    cout << "converting temperature : " << endl ;
    cout << "do you need an explanation about the program ? " << endl ;
        cout << "please answear with yes or no " << endl ;
        cin >> e ;
    if (e == "yes" or e == "Yes" or e == "YES" )
    {
        cout << "This program will convert a temperature value from one scale to another." << endl ;
        cout << "Select your target scale ,the first scale is the one you want to convert from , the second one should be the one you want to convert to." << endl ;
        cout << "Just choose 'R' or 'r' for Rankine." << endl ;
        cout << "Just choose 'C' or 'c' for Celsius." << endl ;
        cout << "Just choose 'F' or 'f' for Fahrenheit." << endl ;
        cout << "Just choose 'K' or 'k' for Kelvin." << endl ;
        cout << "After that input your initial temperature value." << endl ;
    }
    else
    {
        if (e == "no" || e == "No" || e == "NO")
        {
            cout << endl ;
        }
    }
    do
    {
        cout << "please enter the scale you want to convert from " << endl ;
        cin >> a ;
    }while (a != 'C' && a != 'c' && a != 'R' && a != 'r' && a != 'K' && a != 'k' && a != 'F' && a != 'f');
        do
    {
        cout << "please enter the scale you want to convert to " << endl ;
        cin >> b ;
    }while (a != 'C' && a != 'c' && a != 'R' && a != 'r' && a != 'K' && a != 'k' && a != 'F' && a != 'f');
    if (a==b)
    {
        cout << "you can not convert to the same scale , please repeat and choose two different scales " << endl ;
        return 0;
    }
    else
    {
        cout << "please enter the initial temperature value." << endl ;
        cin >> t ;
        if ((a=='C'|| a=='c') && (b=='F'|| b=='f'))
        {
            d=(t*1.8)+32 ;
            cout << "the temperature in Celsuis is : " << t << " and in Fahrenheit is : " << d <<  endl ;
        }
        if (a=='C'|| a=='c' && b=='K'|| b=='k')
        {
            d=t+273.15 ;
            cout << "the temperature in Celsuis is : " << t << " and in Kalvin is : " << d <<  endl ;
        }
        if ((a=='C'|| a=='c') && (b=='R'|| b=='r'))
        {
            d=(t*1.8)+491.67 ;
            cout << "the temperature in Celsuis is : " << t << " and in Rankine is : " << d <<  endl ;
        }
        if ((a=='F' || a=='f') && (b=='C' || b=='c'))
        {
            d=(t-32)/1.8 ;
            cout << "the temperature in Fahrnheit is : " << t << " and in Celsuis is : " << d <<  endl ;
        }
         if ((a=='F' || a=='f') && (b=='K' || b=='k'))
        {
            d=(t-32)*1.8+273.15 ;
            cout << "the temperature in Fahrnheit is : " << t << " and in Kalvin is : " << d <<  endl ;
        }
         if ((a=='F' || a=='f') && (b=='R' || b=='r'))
        {
            d=t+459.67 ;
            cout << "the temperature in Fahrnheit is : " << t << " and in Rankine is : " << d <<  endl ;
        }
        if ((a=='K' || a=='k') && (b=='C' || b=='c'))
        {
            d=t-273.15 ;
            cout << "the temperature in Kalvin is : " << t << " and in Celsuis is : " << d <<  endl ;
        }
        if ((a=='K' || a=='k') &&( b=='F' || b=='f'))
        {
            d=(t-273.15)*1.8+32 ;
            cout << "the temperature in Kalvin is : " << t << " and in Fahrenheit is : " << d <<  endl ;
        }
        if ((a=='K' || a=='k') && (b=='R' || b=='r'))
        {
            d=t*1.8 ;
            cout << "the temperature in Kalvin is : " << t << " and in Rankine is : " << d <<  endl ;
        }
        if ((a=='R' || a=='r') && (b=='C' || b=='c'))
        {
            d=(t-491.67)/1.8 ;
            cout << "the temperature in Rankine is : " << t << " and in Celsuis is : " << d <<  endl ;
        }
        if ((a=='R' || a=='r') && (b=='F' || b=='f'))
        {
            d=t-459.67 ;
            cout << "the temperature in Rankine is : " << t << " and in Fahrenheit is : " << d <<  endl ;
        }
        if ((a=='R' || a=='r') && (b=='K' || b=='k'))
        {
            d=t/1.8 ;
            cout << "the temperatures in Rankine is : " << t << " and in Kalvin is : " << d <<  endl ;
        }
    }
cout << "THE END." << endl ;
}
