
/* ==== FUN_0047726e @ 0047726e ==== 
 * signature: undefined __fastcall FUN_0047726e(char param_1, int param_2)
 * body: 0047726e-0047726f
 */

void __fastcall FUN_0047726e(char param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  code *pcVar3;
  int in_EAX;
  int unaff_EBX;
  
  *(undefined1 *)(param_2 + 0x47) = *(undefined1 *)(param_2 + 0x47);
  *(char *)(param_2 + 0x47) = (char)((uint)param_2 >> 8);
  pbVar1 = (byte *)(in_EAX + -0x53ffb88e);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)unaff_EBX;
  if (!CARRY1(bVar2,(byte)unaff_EBX)) {
    *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + param_1;
    return;
  }
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}


