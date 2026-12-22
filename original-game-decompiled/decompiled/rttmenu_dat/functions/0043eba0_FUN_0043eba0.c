
/* ==== FUN_0043eba0 @ 0043eba0 ==== 
 * signature: undefined __stdcall FUN_0043eba0(void)
 * body: 0043eba0-0043ec00
 */

void FUN_0043eba0(void)

{
  LPVOID pvVar1;
  
  FUN_00423b10((byte *)s_db_close_dbase____0046b0ac);
  if (DAT_00483378 != 0) {
    FUN_00423b10((byte *)s_try_closing____0046b09c);
    c_redcat::close_redcat(DAT_00483374);
    pvVar1 = DAT_00483374;
    if (DAT_00483374 != (LPVOID)0x0) {
      c_redcat::~c_redcat(DAT_00483374);
      FUN_0043eed0(pvVar1);
    }
    DAT_00483374 = (LPVOID)0x0;
    DAT_00483378 = 0;
  }
  return;
}


