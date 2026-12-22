
/* ==== FUN_0043f90e @ 0043f90e ==== 
 * signature: undefined __fastcall FUN_0043f90e(undefined4 param_1)
 * body: 0043f90e-0043f90f
 */

void __fastcall FUN_0043f90e(undefined4 param_1)

{
  char *pcVar1;
  char *in_EAX;
  byte bVar2;
  int unaff_EBX;
  int unaff_EDI;
  
  bVar2 = (byte)param_1 & (byte)((uint)unaff_EBX >> 8);
  *in_EAX = *in_EAX + (char)((uint)param_1 >> 8);
  *in_EAX = *in_EAX + (char)((uint)(unaff_EBX + 2) >> 8);
  pcVar1 = (char *)(CONCAT31((int3)((uint)param_1 >> 8),bVar2) + 0x43 + unaff_EDI * 8);
  *pcVar1 = *pcVar1 + bVar2;
  *(char *)(unaff_EBX + 0x5f5e0848) = *(char *)(unaff_EBX + 0x5f5e0848) + bVar2;
  return;
}


