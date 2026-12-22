
/* ==== thunk_FUN_00425620 @ 004011a0 ==== 
 * signature: undefined __stdcall thunk_FUN_00425620(void)
 * body: 004011a0-004011a4
 * thunk to: FUN_00425620
 */

void thunk_FUN_00425620(void)

{
  LPVOID pvVar1;
  
  FUN_004262e6((byte *)s_db_close_dbase____0046800c);
  if (DAT_00477818 != 0) {
    FUN_004262e6((byte *)s_try_closing____00467ffc);
    c_redcat::close_redcat(DAT_00477814);
    pvVar1 = DAT_00477814;
    if (DAT_00477814 != (LPVOID)0x0) {
      c_redcat::~c_redcat(DAT_00477814);
      FUN_0044d596(pvVar1);
    }
    DAT_00477814 = (LPVOID)0x0;
    DAT_00477818 = 0;
  }
  return;
}


