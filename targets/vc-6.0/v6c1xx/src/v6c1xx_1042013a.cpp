// 0x1042013a OPEN flags=/O2 size=34
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[9]; S2 *f24; };
struct S2 { int unk0[14]; short unk38; char unk3a; unsigned char f3b_0 : 4; unsigned char f3b_4 : 1; unsigned char f3b_5 : 3; };
char fn_1042015c(S1 *);

int fn_1042013a(S1 *p1)
{
    return p1->f24->f3b_4 ? 3 : fn_1042015c(p1) != 0 ? 1 : 2;
}
