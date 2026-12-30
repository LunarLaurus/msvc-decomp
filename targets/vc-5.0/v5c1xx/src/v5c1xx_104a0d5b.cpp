// 0x104a0d5b MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int fn_104a0ca6(void); void fn_104a0d5b(int, int); };
struct S2 { int fn_104a13e1(int, int, int); };
int fn_10491a45(int);

void S1::fn_104a0d5b(int p1, int p2)
{
    if (this->fn_104a0ca6()) {
        if (this->f14->fn_104a13e1(p1, (int)&p2, 4) != 0) {
            return;
        }
        fn_10491a45(0x3c);
    }
}
