// 0x104999d9 MATCH flags=/O2 size=122
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; unsigned int f8; int fn_104999d9(int); };
int fn_1041ed2b(int);
int fn_1041ed31(int);

int S1::fn_104999d9(int p1)
{
    int v4;
    int v3;
    int v5;

    if (p1 > this->f8) {
        if (p1 > ((this->f8 * 3) >> 1)) {
            v3 = p1;
            goto L104999f7;
        }
        v3 = (this->f8 * 3) >> 1;
L104999f7:
        if ((v4 = fn_1041ed2b(v3 * 4)) == 0) {
            return 0;
        }
        if (this->f0) {
            v5 = 0;
            while (v5 < this->f4) {
                ((int *)v4)[++v5 - 1] = ((int *)this->f0)[v5 - 1];
            }
            fn_1041ed31(this->f0);
        }
        this->f0 = v4;
        this->f8 = v3;
    }
    this->f4 = p1;
    return 1;
}
