
/* ==== FUN_00473a86 @ 00473a86 ==== 
 * signature: undefined4 __fastcall FUN_00473a86(char param_1, char * param_2)
 * body: 00473a86-00473a87
 */

undefined4 __fastcall FUN_00473a86(char param_1,char *param_2)

{
  undefined2 in_AX;
  undefined4 uVar1;
  int unaff_EBX;
  
  uVar1 = CONCAT31((int3)(char)((ushort)in_AX >> 8),uRamac00473a);
  *param_2 = *param_2 >> 7;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return uVar1;
}


