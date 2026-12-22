
/* ==== FUN_0040a903 @ 0040a903 ==== 
 * signature: undefined4 __cdecl FUN_0040a903(int param_1)
 * body: 0040a903-0040a91b
 */

undefined4 __cdecl FUN_0040a903(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x38);
  }
  return uVar1;
}


