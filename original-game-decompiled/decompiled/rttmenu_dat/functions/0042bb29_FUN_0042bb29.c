
/* ==== FUN_0042bb29 @ 0042bb29 ==== 
 * signature: int __fastcall FUN_0042bb29(int param_1)
 * body: 0042bb29-0042bb2b
 */

int __fastcall FUN_0042bb29(int param_1)

{
  int in_EAX;
  int iVar1;
  int iVar2;
  DWORD DVar3;
  char *unaff_EBX;
  int unaff_EBP;
  undefined4 unaff_EDI;
  byte in_CF;
  
  if (param_1 == 0) {
    return in_EAX + 0x5b000027 + (uint)in_CF;
  }
  *(char *)(unaff_EBP + -0xeffbd46) = *(char *)(unaff_EBP + -0xeffbd46) + (char)unaff_EBX;
  *unaff_EBX = *unaff_EBX + (char)unaff_EBX;
  iVar2 = DAT_004662d4;
  cRam000042bb = cRam000042bb + (char)((uint)in_EAX >> 8);
  if (DAT_00473660 == '\0') {
    DAT_004662dc = GetTickCount();
    DAT_00473660 = '\x01';
  }
  if (DAT_004736a0 == 0) {
    FUN_00423d00((byte *)s__s__d_____handle_form__No_active_004669f8);
  }
  if (DAT_004662d4 < 0) {
    DAT_00473698 = DAT_00473698 + 1;
    DAT_004662e0 = 0xffffffff;
    if (DAT_00473698 == DAT_004662d0) {
      DAT_00473698 = 0;
      FUN_0042b940();
    }
    FUN_00426b60();
    iVar2 = FUN_004280c0();
    if (iVar2 != 0) {
      DAT_004662d4 = -2;
    }
    iVar2 = FUN_0042add0();
    if (iVar2 == 1) {
      FUN_00423d90();
    }
    iVar2 = DAT_004662d4;
    if (DAT_004662d4 < 0) {
      return DAT_004662d4;
    }
    if ((DAT_004662d4 == DAT_004662d8) && (DVar3 = GetTickCount(), DAT_004662dc - DVar3 < 0x5dc)) {
      if (iVar2 <= DAT_0047369c) {
        FUN_0042acb0(iVar2,0,unaff_EDI);
      }
      DAT_004662d8 = 0xffffffff;
      return -1;
    }
  }
  else {
    if (DAT_004662d4 <= DAT_0047369c) {
      FUN_0042acb0(DAT_004662d4,0,unaff_EDI);
    }
    DAT_004662d4 = -1;
    FUN_00426b60();
    iVar1 = FUN_0042add0();
    if (iVar1 == 1) {
      FUN_00423d90();
    }
  }
  DAT_004662d8 = iVar2;
  DAT_004662dc = GetTickCount();
  return iVar2;
}


