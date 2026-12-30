// 0x004042f3 MATCH flags=/O1 /MD size=42
struct Rec { Rec *next; int unk4; int unk8; Rec *link; };

extern "C" Rec **fn_004042f3(Rec *r)
{
    Rec **last = 0;
    Rec **first = 0;

    if (r) {
        Rec **p;
        do {
            p = &r->link;
            if (!last)
                first = p;
            else
                *last = (Rec *)p;
            r = r->next;
            last = p;
        } while (r);
        if (p)
            *p = 0;
    }
    return first;
}
