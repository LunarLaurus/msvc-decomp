// 0x0042b204 MATCH flags=/O2 /Oy /G5 /Gy size=91
extern int g_00491100[];
extern unsigned int g_0049478c[];

void __fastcall E4_InitAc764Flags(void) {
    int i;
    for (i = 0; g_00491100[i] != 7; i++) {
        g_0049478c[g_00491100[i] * 20] = 0x1000000u;
    }
    for (; g_00491100[i] != 0; i++) {
        g_0049478c[g_00491100[i] * 20] = 0;
    }
}
