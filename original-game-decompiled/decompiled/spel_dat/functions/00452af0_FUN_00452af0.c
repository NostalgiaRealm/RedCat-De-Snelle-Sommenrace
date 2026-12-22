
/* ==== FUN_00452af0 @ 00452af0 ==== 
 * signature: undefined4 __cdecl FUN_00452af0(undefined4 param_1, int * param_2)
 * body: 00452af0-00452b87
 */

undefined4 __cdecl FUN_00452af0(undefined4 param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = FUN_0048d740((int)param_2);
  *param_2 = iVar2;
  iVar2 = FUN_0048d7a0((int)param_2);
  param_2[1] = iVar2;
  iVar2 = FUN_0048d680((int)param_2);
  if (iVar2 == 1) {
    iVar2 = *(int *)(DAT_00509020 + 0xc + (int)param_2 * 0x1c);
    param_2[2] = *(int *)(iVar2 + 4) + *param_2;
    param_2[3] = *(int *)(iVar2 + 8) + param_2[1];
    return 0;
  }
  if (iVar2 != 4) {
    FUN_00483530((byte *)s_GetControlArea___only__area_butt_004bc8a0);
    return 0xffffffff;
  }
  piVar1 = *(int **)(DAT_00509020 + 0xc + (int)param_2 * 0x1c);
  param_2[2] = *piVar1 + *param_2;
  param_2[3] = piVar1[1] + param_2[1];
  return 0;
}


