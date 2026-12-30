// 0x1064b30d MATCH flags=/O2 size=122
typedef struct S1 S1;
struct S1 { int f0; unsigned int f4; int f8; int fn_1064b30d(int); };
unsigned int fn_1060f759(int);
int fn_1060f7dd(int);

int S1::fn_1064b30d(int p1)
{
    int v1;
    int v2;
    int v3;
    int v4;

    if (p1 <= (unsigned int)this->f8) {
        this->f4 = p1;
        return 1;
    }
    if (p1 > (unsigned int)(v2 = (unsigned int)(this->f8 * 3) >> 1)) {
        v3 = p1;
        goto L1064b32b;
    }
    v3 = v2;
L1064b32b:
    if ((v4 = fn_1060f7dd(v3 * 4)) == 0) {
        return 0;
    }
    if (!this->f0) {
        this->f0 = v4;
        this->f8 = v3;
        goto L1064b378;
    }
    v1 = 0;
    while (v1 < this->f4) {
        ((int *)v4)[++v1 - 1] = ((int *)this->f0)[v1 - 1];
    }
    fn_1060f759(this->f0);
    this->f0 = v4;
    this->f8 = v3;
L1064b378:
    this->f4 = p1;
    return 1;
}
