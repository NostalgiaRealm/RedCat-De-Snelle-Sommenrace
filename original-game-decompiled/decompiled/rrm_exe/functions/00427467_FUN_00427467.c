
/* ==== FUN_00427467 @ 00427467 ==== 
 * signature: undefined __cdecl FUN_00427467(int param_1, undefined4 param_2)
 * body: 00427467-00427538
 */

void __cdecl FUN_00427467(int param_1,undefined4 param_2)

{
  int iVar1;
  int *local_c;
  
  if (param_1 == 0) {
    if (DAT_004778b4 == 0) {
      return;
    }
    local_c = DAT_004778a4;
  }
  else if (param_1 == 1) {
    if (DAT_004778b8 == 0) {
      return;
    }
    local_c = DAT_004778a8;
  }
  else if (param_1 == 2) {
    if (DAT_004778bc == 0) {
      return;
    }
    local_c = DAT_00477888;
  }
  else {
    FUN_004265ba((byte *)s__s__d____unidentified_focus_erro_00469688);
  }
  FUN_00427602(local_c);
  iVar1 = (**(code **)(*local_c + 0x80))(local_c,param_2);
  if (iVar1 != 0) {
    FUN_00426ca1(iVar1);
    FUN_004265ba((byte *)s__s__d____could_not_unlock_surfac_004696c0);
  }
  return;
}


