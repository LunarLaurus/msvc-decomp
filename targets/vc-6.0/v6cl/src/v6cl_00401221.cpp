// 0x00401221 MATCH flags=/O1 /MD size=237
#include <stdlib.h>
extern "C" void fn_00405e70(int, ...);
extern "C" void fn_00405ec2(int, ...);
extern "C" int fn_00405adc(unsigned int, char *, unsigned int);

extern "C" void fn_00401221(char *name, char *text, unsigned char *range)
{
    unsigned char *end;
    char *p = text;
    int base = 10;
    unsigned int value;
    unsigned int low;
    unsigned int high;
    unsigned int swap;

    switch (*range++) {
    case 'd':
        break;
    case 'x':
        if (text[0] == '0') {
            if (text[1] == 'D' || text[1] == 'T' || text[1] == 'd' || text[1] == 't')
                p = text + 2;
            else
                base = 0;
        }
        break;
    }
    value = strtoul(p, (char **)&end, base);
    if (*end) {
        fn_00405e70(2021, name, text);
        return;
    }
    if (*range++ != '[') {
        fn_00405adc(value, text, 10);
        return;
    }
    do {
        low = strtoul((char *)range, (char **)&end, 10);
        if (*end != '-')
            high = low;
        else {
            range = end + 1;
            high = strtoul((char *)range, (char **)&end, 10);
            if (high < low) {
                swap = high;
                high = low;
                low = swap;
            }
        }
        if (low <= value && high >= value) {
            fn_00405adc(value, text, 10);
            return;
        }
        range = end + 1;
    } while (*end == ',');
    fn_00405ec2(4014, value, name, low);
    fn_00405adc(low, text, 10);
}
