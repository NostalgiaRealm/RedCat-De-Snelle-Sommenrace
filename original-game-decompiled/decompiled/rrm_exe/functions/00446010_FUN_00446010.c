
/* ==== FUN_00446010 @ 00446010 ==== 
 * signature: bool __fastcall FUN_00446010(void * param_1)
 * body: 00446010-00446064
 */

bool __fastcall FUN_00446010(void *param_1)

{
  int iVar1;
  char local_10 [4];
  char local_c [2];
  char local_a;
  CHAR local_8 [8];
  
  local_c = (char  [2])s_button_00473e18._4_2_;
  local_10 = (char  [4])s_button_00473e18._0_4_;
  local_a = s_button_00473e18[6];
  iVar1 = FUN_00445f10(param_1,&DAT_00473e10,local_8,7);
  if (0 < iVar1) {
    iVar1 = lstrcmpiA(local_8,local_10);
    return iVar1 == 0;
  }
  return false;
}


