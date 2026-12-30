// 0x00401ed0 MATCH flags=/O1 /MD size=160
struct Option { Option *next; int flags; int unk8; char *name; char *value; int text; };
struct State { Option *a; };

extern "C" int fn_00401677(Option *, Option *);
extern "C" Option *fn_00401f70(int);
extern "C" void fn_00401664(Option **, Option *);
extern "C" Option *fn_00401f91(State *, Option *);

extern "C" Option *fn_00401ed0(State *state, Option *made, Option **keep)
{
    Option removed;
    Option *p;
    Option *next;
    Option *q;
    int text;

    removed.next = 0;
    for (; made; made = made->next) {
        for (p = state->a; p; p = next) {
            next = p->next;
            if (fn_00401677(p, made)) {
                if (keep && (((made->flags & 1) && !(p->flags & 0x21)) || ((made->flags & 0x20) && !(p->flags & 0x20)))) {
                    text = p->text;
                    if (text) {
                        for (q = *keep; q; q = q->next)
                            if (q->text == text)
                                break;
                        if (!q)
                            fn_00401664(keep, fn_00401f70(text));
                    }
                } else
                    fn_00401664(&removed.next, fn_00401f91(state, p));
            }
        }
    }
    return removed.next;
}
