
/* ==== FUN_004394b0 @ 004394b0 ==== 
 * signature: bool __fastcall FUN_004394b0(void * param_1)
 * body: 004394b0-00439504
 */

bool __fastcall FUN_004394b0(void *param_1)

{
  int iVar1;
  char local_10 [4];
  char local_c [2];
  char local_a;
  CHAR local_8 [8];
  
  local_c = (char  [2])s_button_00469800._4_2_;
  local_10 = (char  [4])s_button_00469800._0_4_;
  local_a = s_button_00469800[6];
  iVar1 = FUN_004393b0(param_1,&DAT_004697f8,local_8,7);
  if (0 < iVar1) {
    iVar1 = lstrcmpiA(local_8,local_10);
    return iVar1 == 0;
  }
  return false;
}


