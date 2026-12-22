
/* ==== FUN_0040d380 @ 0040d380 ==== 
 * signature: undefined __cdecl FUN_0040d380(int param_1)
 * body: 0040d380-0040d3c6
 */

void __cdecl FUN_0040d380(int param_1)

{
  uint uVar1;
  
  FUN_0040f970(param_1);
  uVar1 = FUN_0048fc95();
  uVar1 = uVar1 & 0x80000007;
  if ((int)uVar1 < 0) {
    uVar1 = (uVar1 - 1 | 0xfffffff8) + 1;
  }
  *(uint *)(&DAT_004c9fe0 + param_1 * 0xe1) = uVar1 + 2;
  *(undefined4 *)(&DAT_004ca005 + param_1 * 0xe1) = 0;
  *(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1) = 0x18;
  return;
}


