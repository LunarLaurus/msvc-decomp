// 0x10649863 MATCH flags=/O2 size=68
struct S1;
struct S1 { int f0; int unk4; int unk8; int fc; int unk10; int unk14; int f18; int unk1c; int unk20; int f24; void fn_10649863(void); };
int fn_106179dd(int);

void S1::fn_10649863(void)
{
    int v0;
    int v1;
    int v2;
    int v3;

    v0 = this->f24;
    if (v0) {
        fn_106179dd(v0);
    }
    v1 = this->f18;
    if (v1) {
        fn_106179dd(v1);
    }
    v2 = this->fc;
    if (v2) {
        fn_106179dd(v2);
    }
    v3 = this->f0;
    if (v3) {
        fn_106179dd(v3);
    }
}
