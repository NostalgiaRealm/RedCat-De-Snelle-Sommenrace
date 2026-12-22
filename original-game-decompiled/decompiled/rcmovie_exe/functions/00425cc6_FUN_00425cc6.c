
/* ==== FUN_00425cc6 @ 00425cc6 ==== 
 * signature: undefined __fastcall FUN_00425cc6(int param_1, int param_2)
 * body: 00425cc6-00425cc7
 */

/* WARNING (jumptable): Unable to track spacebase fully for stack */

void __fastcall FUN_00425cc6(int param_1,int param_2)

{
  undefined4 in_EAX;
  char *pcVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 *unaff_ESI;
  undefined4 *unaff_EDI;
  char in_ZF;
  
  iVar2 = param_1 + -1;
  if (iVar2 == 0 || in_ZF != '\0') {
    pcVar1 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),
                              CONCAT11((char)((uint)in_EAX >> 8) + (char)((uint)iVar2 >> 8),
                                       (char)in_EAX));
    *pcVar1 = *pcVar1 + (char)in_EAX;
    *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)iVar2;
    return;
  }
  *(byte *)(param_2 + 0xd) = *(byte *)(param_2 + 0xd) | (byte)((uint)param_2 >> 8);
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *unaff_EDI = *unaff_ESI;
    unaff_ESI = unaff_ESI + -1;
    unaff_EDI = unaff_EDI + -1;
  }
                    /* WARNING: Could not recover jumptable at 0x00425d37. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&switchD_00425d37::switchdataD_00425e60)[param_2])();
  return;
}


