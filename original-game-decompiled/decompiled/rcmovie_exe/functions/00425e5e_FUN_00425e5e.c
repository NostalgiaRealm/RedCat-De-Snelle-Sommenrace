
/* ==== FUN_00425e5e @ 00425e5e ==== 
 * signature: undefined8 __fastcall FUN_00425e5e(int param_1, int param_2, undefined4 param_3, undefined4 param_4, LPVOID param_5, UINT_PTR param_6)
 * body: 00425e5e-00425e5f
 */

/* WARNING: Instruction at (ram,0x00425ee0) overlaps instruction at (ram,0x00425edc)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x00425f6d) */
/* WARNING: Removing unreachable block (ram,0x00425eca) */
/* WARNING: Removing unreachable block (ram,0x00425ecc) */
/* WARNING: Removing unreachable block (ram,0x00425ee0) */
/* WARNING: Removing unreachable block (ram,0x00425ed0) */
/* WARNING: Removing unreachable block (ram,0x00425edc) */
/* WARNING: Removing unreachable block (ram,0x00425ee1) */

undefined8 __fastcall
FUN_00425e5e(int param_1,int param_2,undefined4 param_3,undefined4 param_4,LPVOID param_5,
            UINT_PTR param_6)

{
  int *piVar1;
  bool bVar2;
  FARPROC in_EAX;
  undefined3 extraout_var;
  BOOL BVar3;
  byte bVar4;
  uint extraout_EDX;
  int iVar5;
  undefined4 extraout_EDX_00;
  char *unaff_EBX;
  int unaff_ESI;
  bool in_ZF;
  bool in_OF;
  longlong lVar6;
  undefined4 unaff_retaddr;
  
  bVar4 = (byte)param_1;
  if (!in_OF) {
    in_EAX[0x5e] = (FARPROC)((char)in_EAX[0x5e] + (char)((uint)unaff_EBX >> 8));
    in_EAX[-0x63ffbda2] = (FARPROC)((char)in_EAX[-0x63ffbda2] + bVar4);
    unaff_EBX[0x5f5e0845] = unaff_EBX[0x5f5e0845] + bVar4;
    return CONCAT44(param_2 + 3,in_EAX);
  }
  if (in_ZF) {
    if ((in_EAX == (FARPROC)0x0) ||
       (bVar2 = FUN_00425f5a(in_EAX), param_2 = extraout_EDX, CONCAT31(extraout_var,bVar2) == 0)) {
      lVar6 = (ulonglong)(uint)param_2 << 0x20;
    }
    else {
      lVar6 = (*DAT_0043e538)();
    }
    return lVar6;
  }
  unaff_EBX[0x63388106] = unaff_EBX[0x63388106] | bVar4;
  iVar5 = CONCAT22((short)((uint)param_2 >> 0x10),
                   CONCAT11((char)((uint)param_2 >> 8) + *unaff_EBX,(char)param_2));
  piVar1 = (int *)(unaff_ESI + -1);
  *piVar1 = (int)(unaff_EBX + *piVar1);
  if (*piVar1 != 0) {
    BVar3 = IsBadWritePtr(param_5,param_6);
    if (BVar3 != 0) {
      unaff_retaddr = 0;
    }
    return CONCAT44(extraout_EDX_00,unaff_retaddr);
  }
  in_EAX[iVar5 + 0x33] = (FARPROC)0x0;
  return CONCAT44(iVar5,unaff_ESI);
}


