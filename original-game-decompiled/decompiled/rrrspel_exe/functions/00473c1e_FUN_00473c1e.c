
/* ==== FUN_00473c1e @ 00473c1e ==== 
 * signature: undefined __fastcall FUN_00473c1e(char param_1)
 * body: 00473c1e-00473c1f
 */

void __fastcall FUN_00473c1e(char param_1)

{
  byte *pbVar1;
  char *in_EAX;
  byte bVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  pbVar1 = (byte *)(unaff_EDI + (int)in_EAX * 2);
  bVar2 = (byte)((uint)unaff_EBX >> 8);
  *pbVar1 = *pbVar1 ^ bVar2;
  *in_EAX = *in_EAX + bVar2;
  in_EAX[0x3c] = in_EAX[0x3c] + param_1;
  (&stack0x00000048)[unaff_EDI] = (&stack0x00000048)[unaff_EDI] + (char)unaff_EBX;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
  return;
}


