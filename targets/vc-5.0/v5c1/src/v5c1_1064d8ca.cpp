// 0x1064d8ca MATCH flags=/O2 size=50
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; S2 *f14; int fn_1064d815(void); void fn_1064d8ca(int, int); };
struct S2 { int fn_1064df50(int, int, int); };
int fn_10646223(int);

void S1::fn_1064d8ca(int p1, int p2)
{
    if (this->fn_1064d815()) {
        if (this->f14->fn_1064df50(p1, (int)&p2, 4) != 0) {
            return;
        }
        fn_10646223(0x3c);
    }
}
