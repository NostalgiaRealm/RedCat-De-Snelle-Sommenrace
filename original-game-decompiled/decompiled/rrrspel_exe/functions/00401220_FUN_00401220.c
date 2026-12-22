
/* ==== FUN_00401220 @ 00401220 ==== 
 * signature: undefined __cdecl FUN_00401220(int param_1, float * param_2)
 * body: 00401220-004012ac
 */

void __cdecl FUN_00401220(int param_1,float *param_2)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 < 0xf) {
    iVar1 = (&DAT_004a8168)[param_1 * 0x1b];
  }
  else {
    FUN_00465b80(s__Out_of_FSM_array_index__Functio_004874c7 + 1);
    iVar1 = param_1;
  }
  lVar2 = FUN_00413f90(iVar1,param_2);
  iVar1 = (int)lVar2;
  if (200 < iVar1) {
    *(undefined4 *)(&DAT_004a81a0 + param_1 * 0x6c) = 0x42c80000;
    return;
  }
  if (iVar1 < -200) {
    *(undefined4 *)(&DAT_004a81a0 + param_1 * 0x6c) = 0xc2c80000;
    return;
  }
  *(float *)(&DAT_004a81a0 + param_1 * 0x6c) = (float)iVar1 * 0.5;
  return;
}


