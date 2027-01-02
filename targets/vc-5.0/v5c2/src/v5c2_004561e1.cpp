// 0x004561e1 MATCH flags=/O2 /Oy /G5 /Gy size=28
int __fastcall HashStrSum(const char *s) {
    int sum = 0;
    const char *p;
    for (p = s; *p != '\0'; p++) {
        sum += *p;
    }
    return sum;
}
