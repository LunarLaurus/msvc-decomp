// 0x10636aac MATCH flags=/O2 size=81
struct S1;
struct S2;
struct S1 { short unk0; short f2; };
struct S2 { int fn_1064a54d(S1 *, int, int); };
extern int g_1066da14;
int fn_10636a32(short);
int fn_1064258b(int);

unsigned short fn_10636aac(S1 *p1)
{
    short v0;

    v0 = p1->f2;
    p1->f2 = (v0 >> 2) + v0 + 1;
    if ((short)((v0 >> 2) + v0 + 1) <= v0) {
        fn_1064258b(0xcc);
    }
    return ((S2 *)&g_1066da14)->fn_1064a54d(p1, fn_10636a32(v0), fn_10636a32(p1->f2));
}
