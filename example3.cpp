#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double call_time, sms_fa, sms_en, data_gb, callrate, smsrate_fa, smsrate_en, datarate_gb, cost_call, cost_sms, cost_data, total_cost;
    cout << "call_time is: ";
    cin >> call_time;
    cout << "sms_fa is: ";
    cin >> sms_fa;
    cout << "sms_en: ";
    cin >> sms_en;
    cout << "data_gb is: ";
    cin >> data_gb;
    callrate = 9.98;
    smsrate_fa = 89;
    smsrate_en = 222;
    datarate_gb = 2500;
    cost_call = call_time * callrate;
    cost_sms = (sms_fa * smsrate_fa) + (sms_en * smsrate_en);
    cost_data = data_gb * datarate_gb;
    total_cost = (cost_call + cost_sms + cost_data) + (cost_call + cost_sms + cost_data)*0.06;
    cout << fixed << setprecision(0);
    cout << "the total_cost is: " << total_cost;
    return 0;
}