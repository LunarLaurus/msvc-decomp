// 0x1064d16d MATCH flags=/O2 size=50
struct S1;
struct S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; char fn_1064d0c0(void); void fn_1064d16d(int, int); };
struct S2 { char fn_1064d826(int, int, int); };
char fn_1064258b(int);

void S1::fn_1064d16d(int p1, int p2)
{
    S2 *v0;

    if (this->fn_1064d0c0()) {
        v0 = this->f14;
        if (v0->fn_1064d826(p1, (int)&p2, 4) != 0) {
            return;
        }
        fn_1064258b(0x3c);
    }
}
