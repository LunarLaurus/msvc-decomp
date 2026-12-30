// 0x00402114 MATCH flags=/O1 /MD size=170
struct Option { unsigned char flags; Option *next; int unk8; char *name; char *value; int text; };
struct State { Option *a; };

extern "C" int fn_00401796(Option *, Option *);
extern "C" Option *fn_004021be(int);
extern "C" void fn_00401780(Option **, Option *);
extern "C" Option *fn_00402084(State *, Option *);

extern "C" Option *fn_00402114(State *state, Option *made, Option **keep)
{
    Option removed;
    Option *p;
    Option *next;
    Option *q;

    removed.next = 0;
    for (; made; made = made->next) {
        for (p = state->a; p; p = next) {
            next = p->next;
            if (fn_00401796(p, made)) {
                if (keep && (((made->flags & 1) && !(p->flags & 0x11)) || ((made->flags & 0x10) && !(p->flags & 0x10)))) {
                    for (q = *keep; q; q = q->next)
                        if (q->text == p->text)
                            break;
                    if (!q)
                        fn_00401780(keep, fn_004021be(p->text));
                } else
                    fn_00401780(&removed.next, fn_00402084(state, p));
            }
        }
    }
    return removed.next;
}
