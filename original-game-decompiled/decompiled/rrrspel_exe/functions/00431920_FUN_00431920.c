
/* ==== FUN_00431920 @ 00431920 ==== 
 * signature: undefined __cdecl FUN_00431920(int param_1)
 * body: 00431920-004319a1
 */

void __cdecl FUN_00431920(int param_1)

{
  int iVar1;
  int iVar2;
  int local_1c [7];
  
  iVar1 = DAT_004dd324;
  local_1c[0] = 0;
  local_1c[1] = 1;
  local_1c[2] = 2;
  local_1c[3] = 3;
  local_1c[4] = 4;
  local_1c[5] = 5;
  local_1c[6] = 6;
  if ((DAT_004dd324 < 0) || (6 < DAT_004dd324)) {
    FUN_00465b80(s__s___d__Illegal_car__Car_was___d_0049693c);
  }
  iVar2 = iVar1 * 2;
  if (param_1 == 0) {
    iVar2 = iVar1 * 2 + 1;
  }
  FUN_00431680(local_1c[iVar1],iVar2);
  return;
}


