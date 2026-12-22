
/* ==== FUN_0040b6e0 @ 0040b6e0 ==== 
 * signature: undefined1 __cdecl FUN_0040b6e0(float param_1)
 * body: 0040b6e0-0040b79c
 */

undefined1 __cdecl FUN_0040b6e0(float param_1)

{
  int *piVar1;
  undefined1 uVar2;
  float10 fVar3;
  
  if (0.0 < *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1)) {
    uVar2 = 1;
    *(undefined4 *)(&DAT_004c9fb4 + (int)param_1 * 0xe1) = 1;
    fVar3 = FUN_00464af0(0x509578);
    fVar3 = fVar3 * (float10)400.0 + (float10)*(float *)(&DAT_004c9fb0 + (int)param_1 * 0xe1);
    *(float *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = (float)fVar3;
    if ((float10)100.0 < fVar3) {
      *(undefined4 *)(&DAT_004c9fb0 + (int)param_1 * 0xe1) = 0x42c80000;
    }
    *(undefined4 *)(&DAT_004c9fac + (int)param_1 * 0xe1) = 0;
    fVar3 = FUN_00464af0(0x509578);
    *(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) =
         (float)((float10)*(float *)(&DAT_004ca005 + (int)param_1 * 0xe1) - fVar3);
  }
  else {
    uVar2 = 0;
  }
  FUN_00413f50(param_1);
  piVar1 = (int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1);
  FUN_00412a30(*(int *)((int)&DAT_004c9f70 + (int)param_1 * 0xe1));
  FUN_00412840(*piVar1);
  FUN_00412720(*piVar1);
  return uVar2;
}


