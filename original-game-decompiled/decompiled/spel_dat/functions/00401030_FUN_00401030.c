
/* ==== FUN_00401030 @ 00401030 ==== 
 * signature: undefined __cdecl FUN_00401030(int param_1, int param_2, float * param_3)
 * body: 00401030-004010bc
 */

void __cdecl FUN_00401030(int param_1,int param_2,float *param_3)

{
  int iVar1;
  longlong lVar2;
  
  if (param_1 < 0xf) {
    param_2 = *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1);
  }
  else {
    FUN_00483730((byte *)(s__Out_of_FSM_array_index__Functio_004a56ff + 1));
  }
  lVar2 = FUN_00413af0(param_2,param_3);
  iVar1 = (int)lVar2;
  if (200 < iVar1) {
    *(undefined4 *)(&DAT_004c9fa8 + param_1 * 0xe1) = 0x42c80000;
    return;
  }
  if (iVar1 < -200) {
    *(undefined4 *)(&DAT_004c9fa8 + param_1 * 0xe1) = 0xc2c80000;
    return;
  }
  *(float *)(&DAT_004c9fa8 + param_1 * 0xe1) = (float)iVar1 * 0.5;
  return;
}


