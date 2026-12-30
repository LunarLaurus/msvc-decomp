// 0x1062c95b MATCH flags=/O2 size=40
struct S1;
struct S1 { char f0; char unk1; short unk2; int f4; int f8; int fn_1062c95b(void); };
extern int g_1065d3c4;
int fn_10617a2a(void);

int S1::fn_1062c95b(void)
{
    int v0;
    int v1;

    if (!this->f4) {
        this->f8 = g_1065d3c4;
        g_1065d3c4 = fn_10617a2a();
        this->f0 = 0;
    }
    v0 = this->f4;
    v1 = v0 + 1;
    this->f4 = v1;
    return v1;
}
