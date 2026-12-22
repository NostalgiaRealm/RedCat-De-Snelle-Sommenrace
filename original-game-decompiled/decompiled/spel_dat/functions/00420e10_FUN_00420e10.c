
/* ==== FUN_00420e10 @ 00420e10 ==== 
 * signature: undefined __stdcall FUN_00420e10(void)
 * body: 00420e10-00420e55
 */

void FUN_00420e10(void)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004271b0();
  if (*(int *)((int)&DAT_004fef1c + DAT_0050018e * 0x8f) == 0) {
    FUN_00420400(uVar1);
    FUN_00420cb0(uVar1);
    return;
  }
  FUN_004206d0(uVar1);
  FUN_00420cb0(uVar1);
  return;
}


