// 0x1049e75a MATCH flags=/O2 size=31
typedef struct S1 S1;
struct S1 { unsigned char f0; char unk1; short unk2; S1 *f4; };

S1 *fn_1049e75a(S1 *p1)
{
    return p1 == 0 ? p1 : p1->f4 == 0 ? p1->f4 : (S1 *)((p1->f4->f0 & 0x77) == 2);
}
