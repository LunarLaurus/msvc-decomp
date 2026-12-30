// 0x104431cb OPEN flags=/O2 size=219
// OPEN: blocks moved after linking. SAME-MOVED with --moved-blocks (patches/reddington/0007).
struct S1;
struct S2;
struct S3;
struct S4;
struct S5;
struct S6;
struct S7;
struct S1 { int fn_104432a6(S3 *, S4 *, S4 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int f10; S7 *f14; int unk18; int f1c; int f20; int f24; int f28; void fn_104431cb(S3 *a, S4 *b, S4 *c, S5 *d); };
struct S3 { int unk0; int unk4; int unk8; int fc; };
struct S4 { int unk0; S6 *f4; S4 *fn_10407b7b(void); };
struct S5 { int f0; };
struct S6 { char f0; };
struct S7 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S7 *f1c; int unk20; int unk24; int unk28; int unk2c; int f30; unsigned int f34; int unk38; char f3c; };
int fn_10446fd9(int, S4 *);

void S2::fn_104431cb(S3 *a, S4 *b, S4 *c, S5 *d)
{
    S7 *v6;
    S1 *v10;
    int v12;

    if (!a) {
        goto L10443257;
    }
    if (b->f4) {
        goto L1044325e;
    }
L104431e4:
    if (c) {
        if (c->f4) {
            goto L1044326c;
        }
    }
L104431f3:
    v6 = this->f14;
    if (v6) {
L104431fa:
        if ((v6->f3c & 4)) {
            goto L1044327a;
        }
L10443200:
        v6 = v6->f1c;
        if (v6) {
            goto L104431fa;
        }
    }
    d->f0++;
    v10 = (S1 *)((this->f24 << 6) + (int)this->f14);
    this->f24++;
    if (v10) {
        v12 = v10->fn_104432a6(a, b, c, this->f20 + ((this->f28 + ((this->f28 * 5) * 2)) * 8), this->f1c);
L10443249:
        this->f1c = v12;
        this->f28 += this->f10;
L10443257:
        return;
L1044325e:
        if ((b->f4->f0 & 0x40)) {
            goto L104782d2;
        }
        goto L104431e4;
L1044326c:
        if (!((0x40 & c->f4->f0))) {
            goto L104431f3;
L1044327a:
            if ((!fn_10446fd9(v6->f30, b)) || (!fn_10446fd9(v6->f34, c))) {
                goto L10443200;
            }
            goto L10443257;
L104782d2:
            if (a->fc) {
                goto L104431e4;
            }
            b = b->fn_10407b7b();
            goto L104431e4;
        }
        c = c->fn_10407b7b();
        goto L104431f3;
    }
    v12 = 0;
    goto L10443249;
}
