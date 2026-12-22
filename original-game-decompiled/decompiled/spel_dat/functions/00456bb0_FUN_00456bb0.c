
/* ==== FUN_00456bb0 @ 00456bb0 ==== 
 * signature: int __cdecl FUN_00456bb0(undefined4 param_1)
 * body: 00456bb0-00456d03
 */

int __cdecl FUN_00456bb0(undefined4 param_1)

{
  POINT pt;
  void *this;
  LONG *pLVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  BOOL BVar6;
  int *unaff_EDI;
  int *piVar7;
  int local_24;
  undefined4 local_1c;
  LONG local_18;
  LONG local_14;
  RECT local_10;
  
  this = (void *)FUN_004535d0();
  local_24 = -1;
  FUN_0048b9a0(&local_18,&local_14,&local_1c,unaff_EDI);
  if (DAT_004bdf20 != -1) {
    piVar7 = &DAT_004bdf20;
    do {
      pLVar1 = (LONG *)FUN_00454250(this,*piVar7);
      local_10.left = *pLVar1;
      iVar2 = FUN_00454250(this,*piVar7);
      local_10.top = *(LONG *)(iVar2 + 4);
      piVar3 = (int *)FUN_00454250(this,*piVar7);
      piVar4 = (int *)FUN_00454210(this,*piVar7);
      local_10.right = *piVar4 + *piVar3;
      iVar2 = FUN_00454250(this,*piVar7);
      iVar5 = FUN_00454210(this,*piVar7);
      local_10.bottom = *(int *)(iVar2 + 4) + *(int *)(iVar5 + 4);
      FUN_00483530((byte *)s__d____d__d____d__d___pt__d__d__004be03c);
      pt.y = local_14;
      pt.x = local_18;
      BVar6 = PtInRect(&local_10,pt);
      if (BVar6 == 0) {
        FUN_00454290(this,param_1,(LPCSTR)*piVar7);
      }
      else {
        FUN_00483530((byte *)s___focus_to__d_004be05c);
        FUN_00454290(this,param_1,(LPCSTR)(*piVar7 + 1));
        local_24 = *piVar7;
      }
      piVar3 = piVar7 + 1;
      piVar7 = piVar7 + 1;
    } while (*piVar3 != -1);
    return local_24;
  }
  return -1;
}


