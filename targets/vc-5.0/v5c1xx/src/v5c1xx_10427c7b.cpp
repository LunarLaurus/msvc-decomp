// 0x10427c7b MATCH flags=/O2 size=101
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; S2 *f20; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int unk30; int unk34; short unk38; char unk3a; char f3b; };
int fn_10427d10(void);
int fn_10427d1b(S1 *);
int fn_10427db1(S1 *);
int fn_10427e02(S1 *);
int fn_10427e46(S1 *);
int fn_1042807d(S1 *);
int fn_1042815c(S1 *);
int fn_104282d0(S1 *);
char fn_1042838b(S1 *);

char fn_10427c7b(S1 *a)
{
    char v0;
    S2 *v1;
    char v2;
    char v3;
    char v4;
    char v5;

    fn_10427d10();
    fn_10427d1b(a);
    fn_10427db1(a);
    fn_10427e02(a);
    fn_10427e46(a);
    fn_1042807d(a);
    fn_1042815c(a);
    fn_104282d0(a);
    v0 = fn_1042838b(a);
    v1 = a->f20;
    v2 = v0 << 7;
    v3 = v1->f3b;
    v4 = v3 & 0x7f;
    v5 = v2 | v4;
    v1->f3b = v5;
    return v5;
}
