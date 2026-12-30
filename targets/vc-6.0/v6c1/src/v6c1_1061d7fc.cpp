// 0x1061d7fc OPEN flags=/O2 size=69
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; S2 *f4; };
struct S2 { unsigned char f0; };
int fn_1060cc33(int, int);
S1 *fn_1061b040(int, int, S1 *);

S1 *fn_1061d7fc(int p1, S1 *p2)
{
    int v0;

    return !p2 ? p2 : !(bool)((*(unsigned short *)&p2->f4->f0 >> 7) & 1) && ((v0 = fn_1060cc33(p1, (int)&p2)) != 0) ? fn_1061b040(0x64, v0, p2) : p2;
}
