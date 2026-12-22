
/* ==== c_redcat::close_redcat @ 100094d0 ==== 
 * signature: void __thiscall close_redcat(c_redcat * this)
 * body: 100094d0-100094e9
 * note: public: void __thiscall c_redcat::close_redcat(void)
 */

/* public: void __thiscall c_redcat::close_redcat(void) */

void __thiscall c_redcat::close_redcat(c_redcat *this)

{
                    /* 0x94d0  209  ?close_redcat@c_redcat@@QAEXXZ */
  if (*(int *)(this + 0x38) != 0) {
    c_database::close_database(*(c_database **)this);
  }
  *(undefined4 *)(this + 0x38) = 0;
  return;
}


