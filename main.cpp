//Name: Amir Hossein Jamali
//shomare danshjoyi: 403709809
//ostad Dehghani
//amar o ehtemal mohandesi
//prozhe 1

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    double failurePercent;
    double detectionPercent;
    double falseAlarmPercent;

    cout << "// Barresi meghdarhaye voroodi ehtemale kharab boodane server (5%): ";
    cin >> failurePercent;

    cout << ". // Tabdil darsad be ehtemal nerkhe tashkhise kharabi tavasote system (90%): ";
    cin >> detectionPercent;

    cout << "Mohasebeye ehtemalha nerkhe hoshdar eshtebah baraye server salem (10%): ";
    cin >> falseAlarmPercent;

// Barresi meghdarhaye voroodi

    if (failurePercent < 0)
    {
        cout << "darsade kharabi server eshtebah ast!";
        return 0;
    }

    if (failurePercent > 100)
    {
        cout << "darsade kharabi server eshtebah ast!";
        return 0;
    }

    if (detectionPercent < 0)
    {
        cout << "nerkhe tashkhis eshtebah ast!";
        return 0;
    }

    if (detectionPercent > 100)
    {
        cout << "nerkh tashkhis eshtebah ast!";
        return 0;
    }

    if (falseAlarmPercent < 0)
    {
        cout << "nerkhe hoshdare ghalat eshtebah ast!";
        return 0;
    }

    if (falseAlarmPercent > 100)
    {
        cout << "nerkhe hoshdare ghalat eshtebah ast!";
        return 0;
    }
    // Tabdil darsad be ehtemal
    double pD = failurePercent / 100;
    double pH = 1 - pD;

    double pWD = detectionPercent / 100;
    double pWH = falseAlarmPercent / 100;

    // Mohasebeye ehtemalha
    double pW = (pD * pWD) + (pH * pWH);
    double pNW = 1 - pW;

    double pDW = pD * pWD;
    double pHW = pH * pWH;

    double pDNW = pD * (1 - pWD);
    double pHNW = pH * (1 - pWH);

    cout << fixed << setprecision(2);

    cout << "\n----- natayej -----\n";

    cout << "ehtemale kharab boodane server: "
         << pD * 100 << "%" << endl;

    cout << "ehtemale salem boodane server: "
         << pH * 100 << "%" << endl;

    cout << "ehtemale ersalee hoshdar: "
         << pW * 100 << "%" << endl;

    cout << "ehtemale adame ersale hoshdar: "
         << pNW * 100 << "%" << endl;

    // Mohasebeye ehtemal ba komake ghanoone Bayes
    cout << "\n----- ghanone bayes-----\n";

    if (pW > 0)
    {
        cout << "ehtemale kharab boodane server ba vjoode hoshdar: "
             << (pDW / pW) * 100 << "%" << endl;

        cout << "ehtemale salem boodane server ba vjoode hoshdar: "
             << (pHW / pW) * 100 << "%" << endl;
    }
    else
    {
        cout << "ehtemal hoshdar sefr ast.";
    }

    if (pNW > 0)
    {
        cout << "ehtemale kharab boodane server ba vjoode adame hoshdar: "
             << (pDNW / pNW) * 100 << "%" << endl;

        cout << "ehtemale salem boodane server ba vjode adame hoshdar: "
             << (pHNW / pNW) * 100 << "%" << endl;
    }
    else
    {
        cout << "ehtemale adame hoshdar sefr ast.";
    }

    return 0;
}