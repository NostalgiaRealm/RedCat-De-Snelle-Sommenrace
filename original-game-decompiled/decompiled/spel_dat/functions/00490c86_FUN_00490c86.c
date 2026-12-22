
/* ==== FUN_00490c86 @ 00490c86 ==== 
 * signature: uint __fastcall FUN_00490c86(char param_1)
 * body: 00490c86-00490c87
 */

uint __fastcall FUN_00490c86(char param_1)

{
  char *pcVar1;
  char cVar2;
  undefined2 in_AX;
  uint uVar3;
  int unaff_EBX;
  
  cVar2 = (char)((ushort)in_AX >> 8);
  uVar3 = CONCAT31((int3)cVar2,(char)in_AX) | 0x49;
  pcVar1 = (char *)(uVar3 + 0xac00490c);
  *pcVar1 = *pcVar1 + cVar2;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return CONCAT31((int3)cVar2,((byte)uVar3 | 0x49) * '\x02') | 0x49;
}


