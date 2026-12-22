
/* ==== FUN_0040a990 @ 0040a990 ==== 
 * signature: undefined __cdecl FUN_0040a990(float param_1)
 * body: 0040a990-0040aa1c
 */

void __cdecl FUN_0040a990(float param_1)

{
  int *piVar1;
  float10 fVar2;
  
  *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 1;
  fVar2 = FUN_00464af0(0x509578);
  fVar2 = fVar2 * (float10)75.0 + (float10)*(float *)(&DAT_004c9fa8 + (int)param_1 * 0xe1);
  *(float *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) = (float)fVar2;
  if ((float10)100.0 < fVar2) {
    *(undefined4 *)(&DAT_004c9fa8 + (int)param_1 * 0xe1) = 0x42c80000;
  }
  *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
  *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0;
  FUN_00413f50(param_1);
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  FUN_00412840(*piVar1);
  FUN_00412720(*piVar1);
  return;
}


