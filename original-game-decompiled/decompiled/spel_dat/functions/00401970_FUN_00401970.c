
/* ==== FUN_00401970 @ 00401970 ==== 
 * signature: undefined4 __cdecl FUN_00401970(int param_1)
 * body: 00401970-004019c6
 */

undefined4 __cdecl FUN_00401970(int param_1)

{
  float *pfVar1;
  float10 fVar2;
  
  pfVar1 = (float *)(&DAT_004c9f84 + param_1 * 0xe1);
  if (*(float *)(&DAT_004c9f84 + param_1 * 0xe1) < 4.0) {
    fVar2 = FUN_00464af0(0x509578);
    *pfVar1 = (float)(fVar2 + (float10)*pfVar1);
    return 0;
  }
  *pfVar1 = 0.0;
  FUN_004120b0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),0);
  return 1;
}


