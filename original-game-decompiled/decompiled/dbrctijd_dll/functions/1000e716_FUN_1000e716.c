
/* ==== FUN_1000e716 @ 1000e716 ==== 
 * signature: undefined __fastcall FUN_1000e716(char param_1, byte param_2)
 * body: 1000e716-1000e717
 */

void __fastcall FUN_1000e716(char param_1,byte param_2)

{
  char *pcVar1;
  byte bVar2;
  byte bVar3;
  byte *in_EAX;
  undefined4 unaff_EBX;
  
  bVar3 = (byte)((uint)in_EAX >> 8);
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  bVar2 = *in_EAX;
  *in_EAX = *in_EAX + param_2;
  out(0,in_EAX);
  pcVar1 = (char *)(CONCAT22((short)((uint)unaff_EBX >> 0x10),
                             CONCAT11((char)((uint)unaff_EBX >> 8) - bVar3 ^ bVar3,(char)unaff_EBX))
                   + 0x5f5e0845);
  *pcVar1 = *pcVar1 + param_1 + CARRY1(bVar2,param_2);
  return;
}


