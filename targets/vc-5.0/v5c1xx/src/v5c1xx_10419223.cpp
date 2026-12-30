// 0x10419223 OPEN flags=/O2 size=63
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; int f4; int unk8; int unkc; int f10; int f14; };
int fn_10419262(char, int, int);

S1 *fn_10419223(S1 *p1, int p2, int p3)
{
    int v0 = fn_10419262(p1->f0, (int)&p2, (int)&p3);

    if (!p2 || !p3) {
        return 0;
    }
    p1->f10 = p2;
    p1->f4 = v0;
    p1->f14 = p3;
    return p1;
}
