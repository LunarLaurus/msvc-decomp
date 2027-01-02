// 0x104abb45 MATCH flags=/O2 size=41
struct S1;
struct S2;
struct S1 { char f0; char unk1; short unk2; int unk4; int unk8; int unkc; S2 *f10; };
struct S2 { int f0; };
int fn_104abb45(int);

int fn_104abb45(S1 *a)
{
    return a->f0 == 8 || a->f0 == 0x18 && fn_104abb45(a->f10->f0);
}
