// 0x0048b3ac MATCH flags=/O2 /Oy /G5 /Gy size=36
struct HP2_SHORT_PAIR {
    short key;
    short val;
};

extern HP2_SHORT_PAIR g_00496930[];

void __fastcall Hp2SetShortPair(short key, short val) {
    int i = 0;
    while (g_00496930[i].key != key) {
        i++;
    }
    g_00496930[i].val = val;
}
