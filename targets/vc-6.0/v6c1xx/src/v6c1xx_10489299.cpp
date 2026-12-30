// 0x10489299 MATCH flags=/O2 size=272
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S1 { S4 *f0; S1 *f4; };
struct S2 { int fn_10406c22(void); };
struct S3 { S1 *f0; S1 *f4; S5 *f8; S1 *fc; char f10; S1 *fn_104895b2(void); S1 *fn_10489299(int a, int b, int c); };
struct S4 { int fn_104898f6(int, int, int); };
struct S5 { S1 *f0; S1 *f4; };
extern S1 *g_104e4670;
extern int g_104e4674;
S4 *fn_104898a3(int);

S1 *S3::fn_10489299(int a, int b, int c)
{
    S4 *v0;
    S1 *v1;
    S1 *v2;
    S1 *v3;
    S5 *v4;
    S1 *v5;
    S1 *v6;
    S1 *v7;

    v0 = fn_104898a3(0x48);
    v0->fn_104898f6(a, b, c);
    if (!this->f10) {
        v1 = g_104e4670;
        g_104e4670 = (S1 *)((char *)g_104e4670 + 8);
        if ((unsigned int)((int)v1 + 8) > (unsigned int)g_104e4674) {
            ((S2 *)&g_104e4670)->fn_10406c22();
        }
        v1->f0 = v0;
        v1->f4 = 0;
        v2 = this->f4;
        if (v2) {
            v2->f4 = v1;
        }
        this->f4 = v1;
        if (!this->f0) {
            this->f0 = v1;
        }
        return this->fn_104895b2();
    }
    if (!this->fc) {
        v3 = g_104e4670;
        v4 = this->f8;
        g_104e4670 = (S1 *)((char *)g_104e4670 + 8);
        if ((unsigned int)((int)v3 + 8) > (unsigned int)g_104e4674) {
            ((S2 *)&g_104e4670)->fn_10406c22();
        }
        v3->f0 = v0;
        v3->f4 = v4->f0;
        v4->f0 = v3;
        v5 = v3->f4;
        if (!v5) {
            v4->f4 = v3;
        }
        this->fc = this->f8->f0;
        return v5;
    }
    v6 = g_104e4670;
    g_104e4670 = (S1 *)((char *)g_104e4670 + 8);
    if ((unsigned int)((int)v6 + 8) > (unsigned int)g_104e4674) {
        ((S2 *)&g_104e4670)->fn_10406c22();
    }
    v6->f0 = v0;
    v6->f4 = this->fc->f4;
    this->fc = v6;
    v7 = v6->f4;
    if (!v7) {
        this->f8->f4 = v6;
    }
    return v7;
}
