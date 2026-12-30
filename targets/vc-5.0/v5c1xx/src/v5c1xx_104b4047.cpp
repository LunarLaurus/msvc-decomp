// 0x104b4047 MATCH flags=/O2 size=43
typedef struct S1 S1;
struct S1 { char unk0; unsigned char f1_0 : 4; unsigned char f1_4 : 1; unsigned char f1_5 : 3; short unk2; int unk4[10]; unsigned char f2c_0 : 5; unsigned char f2c_5 : 1; unsigned char f2c_6 : 2; };
S1 *fn_10418959(int, S1 *);
int fn_104b3faf(void);

S1 *fn_104b4047(S1 *p1)
{
    return p1 == 0 ? p1 : !p1->f1_4 ? 0 : !p1->f2c_5 ? 0 : fn_10418959(fn_104b3faf(), p1);
}
