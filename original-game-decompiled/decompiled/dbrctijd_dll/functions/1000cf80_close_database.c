
/* ==== c_database::close_database @ 1000cf80 ==== 
 * signature: void __thiscall close_database(c_database * this)
 * body: 1000cf80-1000cfb3
 * note: public: void __thiscall c_database::close_database(void)
 */

/* public: void __thiscall c_database::close_database(void) */

void __thiscall c_database::close_database(c_database *this)

{
                    /* 0xcf80  208  ?close_database@c_database@@QAEXXZ */
  if (*(int *)this != 0) {
    CdbDatabase::Close(*(CdbDatabase **)(this + 8));
    if (*(int **)(this + 4) != (int *)0x0) {
      (**(code **)(**(int **)(this + 4) + 4))(1);
    }
    if (*(int **)(this + 8) != (int *)0x0) {
      (**(code **)(**(int **)(this + 8) + 4))(1);
    }
  }
  *(undefined4 *)this = 0;
  return;
}


