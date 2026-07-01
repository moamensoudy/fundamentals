#include <iostream>
using namespace std;
int main()
{
    /*int a = 10;
    cout << "The number of kilobytes is : " << a << endl;
    int b = a * 1000;
    cout << "the number of bytes is: " << b << endl;
    int t = b * 8;
    cout << "the number of bits is: " << t << endl;
    return 0;*/
    /////////////////////////////////////////////
    /* auto a = 'A';
     cout << sizeof(a) << endl;
     auto k = 'K';
     cout << sizeof(k) << endl;
     /*char b = 'b';
     cout << int(b) << "\n";
    /*int c = 'C';
    cout << int(c) << endl;
    char b = 98;
    cout << char(98) << endl;
    int c = 67;
    cout << char(67) << endl;
    return 0;*/
    /////////////////lession////////////////
    /* int a = 10;
      double b = 10.5;
      cout << (a + b) << endl;
      cout << sizeof(a + b) << endl;
      /////////////////////////
      int h = 30;
      double e = 30.5;
      cout << (h + int(e)) << endl;
      cout << sizeof(h + e) << endl;
      */
    //////////////////////////
    /*  int nums[4] = {1, 2, 3, 4};
      cout << nums[0] << "\n";
      cout << nums[1] << "\n";
      cout << nums[2] << "\n";
      cout << nums[3] << "\n";
      for (int i = 0; i <= 3; i++)
      {
          cout << nums[i] << "\n";
      }
      int nums1[] = {100, 200, 300, 400, 500, 600, 700};
      int numssize = sizeof(nums1) / sizeof(nums1[0]);*/
    /* int i = 0;
     for (;;)
     {
         cout << nums1[i] << "\n";
         i++;
         if (i == 4)
         {
             break;
         }
     }*/
    /*int i = numssize - 2;
     for (;;)
     {
         cout << nums1[i] << "\n";
         i--;
         if (i == 1)
         {
             break;
         }
     }
     return 0;*/

    int w = 10;
    /*  while (w < 10)
     {
         cout << w << "\n";

         if (w == 6)
         {
             break;
         }
         w++;
     } */
    do
    {
        cout << w << "\n";
        w++;
    } while (w < 10);

    return 2;
}
