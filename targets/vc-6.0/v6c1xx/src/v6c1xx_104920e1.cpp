// 0x104920e1 MATCH flags=/O2 size=68
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; int unk1c; int unk20; int f24; void fn_104920e1(void); };
int fn_1040cb7b(int);

void S1::fn_104920e1(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = this->f24;
    if (v0) {
        fn_1040cb7b(v0);
    }
    v1 = this->f18;
    if (v1) {
        fn_1040cb7b(v1);
    }
    v2 = this->fc;
    if (v2) {
        fn_1040cb7b(v2);
    }
    v3 = this->f0;
    if (v3) {
        fn_1040cb7b(v3);
    }
}
