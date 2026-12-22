
/* ==== FUN_00411cec @ 00411cec ==== 
 * signature: undefined4 __cdecl FUN_00411cec(int * param_1, int param_2)
 * body: 00411cec-00411daa
 */

undefined4 __cdecl FUN_00411cec(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0042b610(param_2);
  *param_1 = iVar2;
  iVar2 = FUN_0042b670(param_2);
  param_1[1] = iVar2;
  iVar2 = FUN_0042b4f0(param_2);
  if (iVar2 == 1) {
    iVar2 = *(int *)(DAT_004720a4 + 0xc + param_2 * 0x1c);
    param_1[2] = *param_1 + *(int *)(iVar2 + 4);
    param_1[3] = param_1[1] + *(int *)(iVar2 + 8);
  }
  else {
    if (iVar2 != 4) {
      return 0xffffffff;
    }
    piVar1 = *(int **)(DAT_004720a4 + 0xc + param_2 * 0x1c);
    param_1[2] = *param_1 + *piVar1;
    param_1[3] = param_1[1] + piVar1[1];
  }
  return 0;
}


