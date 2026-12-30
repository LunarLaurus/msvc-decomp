// 0x10646cb2 MATCH flags=/O2 size=75
struct S1;
struct S2;
struct S1 { int fn_1064d5ba(int); };
struct S2 { char f0; char unk1; char f2; };
extern int g_10658f68;

void fn_10646cb2(S2 *a)
{
    ((S1 *)&g_10658f68)->fn_1064d5ba((int)((char *)a + 4));
    switch (((unsigned char)a->f0) & 7) {
    case 1:
        goto L10646ce2;
    case 4:
        goto L10646cd2;
    default:
        goto L10646cfb;
    }
L10646cd2:
    ((S1 *)&g_10658f68)->fn_1064d5ba((int)a + 8);
    return;
L10646ce2:
    if ((a->f2 & 3) != 3) {
        goto L10646cfb;
    }
    ((S1 *)&g_10658f68)->fn_1064d5ba((int)a + 8);
L10646cfb:
    ;
}
