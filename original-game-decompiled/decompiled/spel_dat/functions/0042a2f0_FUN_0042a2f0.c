
/* ==== FUN_0042a2f0 @ 0042a2f0 ==== 
 * signature: undefined __stdcall FUN_0042a2f0(void)
 * body: 0042a2f0-0042a378
 */

void FUN_0042a2f0(void)

{
  float10 fVar1;
  float fVar2;
  undefined4 in_stack_ffffffe0;
  
  FUN_00427d10(0,*(int *)((int)&DAT_004fefa7 + DAT_0050018e * 0x8f) * 1000,0,in_stack_ffffffe0);
  fVar1 = FUN_00415300(DAT_005005b4);
  fVar2 = (float)fVar1;
  DAT_00500aac = FUN_0042a290();
  FUN_00427d10(0xb,DAT_00500aac,1,fVar2);
  return;
}


