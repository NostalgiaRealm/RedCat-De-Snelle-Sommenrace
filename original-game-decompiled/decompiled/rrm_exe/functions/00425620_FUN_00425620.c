
/* ==== FUN_00425620 @ 00425620 ==== 
 * signature: undefined __stdcall FUN_00425620(void)
 * body: 00425620-00425680
 */

void FUN_00425620(void)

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


