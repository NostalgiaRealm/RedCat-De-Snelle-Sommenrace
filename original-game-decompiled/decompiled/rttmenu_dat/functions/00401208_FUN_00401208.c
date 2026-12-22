
/* ==== FUN_00401208 @ 00401208 ==== 
 * signature: undefined4 __cdecl FUN_00401208(undefined4 param_1)
 * body: 00401208-0040122b
 */

undefined4 __cdecl FUN_00401208(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004011f5();
  *(undefined4 *)(&DAT_00471dc9 + DAT_0045b0c8 * 0x4d) = param_1;
  return uVar1;
}


