
/* ==== FUN_0042c281 @ 0042c281 ==== 
 * signature: undefined4 __fastcall FUN_0042c281(undefined4 param_1, uint param_2)
 * body: 0042c281-0042c283
 */

undefined4 __fastcall FUN_0042c281(undefined4 param_1,uint param_2)

{
  uint in_EAX;
  uint *puVar1;
  
  puVar1 = (uint *)(param_2 + 1);
  *puVar1 = *puVar1 << 0x1c | *puVar1 >> 4;
  *puVar1 = *puVar1 << 0x15 | *puVar1 >> 0xb;
  return CONCAT31((int3)((in_EAX | param_2) >> 8),
                  (char)(in_EAX | param_2) + (char)((uint)puVar1 >> 8));
}


