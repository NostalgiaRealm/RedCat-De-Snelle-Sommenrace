
/* ==== FUN_00435c50 @ 00435c50 ==== 
 * signature: undefined4 __thiscall FUN_00435c50(void * this, HWND param_1, HWND param_2, int * param_3)
 * body: 00435c50-004360a0
 */

/* WARNING: Removing unreachable block (ram,0x00435f2b) */
/* WARNING: Removing unreachable block (ram,0x00435fd2) */
/* WARNING: Removing unreachable block (ram,0x00435f64) */
/* WARNING: Removing unreachable block (ram,0x00435f87) */
/* WARNING: Removing unreachable block (ram,0x00435f8d) */
/* WARNING: Removing unreachable block (ram,0x00435fb5) */
/* WARNING: Removing unreachable block (ram,0x00435fbb) */
/* WARNING: Removing unreachable block (ram,0x00435fca) */
/* WARNING: Removing unreachable block (ram,0x00435fe9) */
/* WARNING: Removing unreachable block (ram,0x00435ff6) */
/* WARNING: Removing unreachable block (ram,0x00435f0b) */
/* WARNING: Removing unreachable block (ram,0x0043605b) */

uint __thiscall FUN_00435c50(void *this,HWND param_1,HWND param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  LONG LVar3;
  undefined4 *puVar4;
  HWND pHVar5;
  uint uVar6;
  ulong uVar7;
  int *piVar8;
  undefined4 uVar9;
  int *unaff_EDI;
  void *pvVar10;
  int *piStack_1c;
  int *piStack_18;
  undefined4 *puStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0044a986;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar10 = this;
  iVar2 = (**(code **)(*(int *)this + 4))();
  FUN_00438340((void *)((int)this + 8),iVar2,pvVar10);
  pHVar5 = param_1;
  LVar3 = SetWindowLongA(param_1,-4,(LONG)((int)this + 8));
  if (LVar3 != 0) {
    *(LONG *)((int)this + 0x19) = LVar3;
    *(HWND *)((int)this + 4) = pHVar5;
  }
  puVar4 = operator_new(0x21);
  uStack_4 = 0;
  puStack_14 = puVar4;
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_004376c0((int)puVar4);
    *puVar4 = &PTR_FUN_0044cefc;
  }
  uStack_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x56) = puVar4;
  pHVar5 = FUN_004359f0(puVar4,pHVar5,(HMENU)0xa11,&param_2->unused);
  if (pHVar5 == (HWND)0x0) {
    uVar6 = FUN_00423b10((byte *)s__s__d____Failed_creating_browser_00468f90);
    if (*(LPVOID *)((int)this + 0x56) != (LPVOID)0x0) {
      uVar6 = FUN_0043eed0(*(LPVOID *)((int)this + 0x56));
    }
    uVar6 = uVar6 & 0xffffff00;
  }
  else {
    FUN_00423b10((byte *)s__s__d____Adding_browser_to_contr_00468f6c);
    FUN_00423b10((byte *)s__s__d____Adding_browser_to_contr_00468f6c);
    param_2 = operator_new(0x44);
    uStack_4 = 1;
    if (param_2 == (HWND)0x0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = FUN_00437880(param_2);
    }
    uStack_4 = 0xffffffff;
    uVar7 = FUN_0043b5f0(puVar4,pHVar5,unaff_EDI);
    if ((int)uVar7 < 0) {
      FUN_00423b10((byte *)s__s__d____Hosting_browser_not_ok_00468eec);
      if (puVar4 != (undefined4 *)0x0) {
        FUN_00437850(puVar4,1);
      }
    }
    else {
      FUN_00423b10((byte *)s__s__d____Hosting_browser_ok_00468f2c);
      (**(code **)(puVar4[8] + 4))();
      FUN_00423b10((byte *)s__s__d____Adding_ref_done_00468f10);
      *(undefined4 **)((int)this + 0x1d) = puVar4;
    }
    piStack_18 = (int *)0x0;
    uStack_4._0_1_ = 2;
    uStack_4._1_3_ = 0;
    FUN_00423b10((byte *)s__s__d____Getting_the_unknown_00468ecc);
    piStack_18 = (int *)0x0;
    if ((*(int *)((int)this + 0x1d) != 0) &&
       (piStack_18 = *(int **)(*(int *)((int)this + 0x1d) + 0x3c), piStack_18 != (int *)0x0)) {
      (**(code **)(*piStack_18 + 4))();
    }
    FUN_00423b10((byte *)s__s__d____Initializing_the_proxy_00468ea8);
    puVar4 = (undefined4 *)FUN_004376b0(&piStack_1c);
    piVar8 = FUN_00437820(&param_1,puVar4);
    piVar8 = (int *)*piVar8;
    piStack_18 = (int *)&stack0xffffffc8;
    pcStack_8._0_1_ = 3;
    piVar1 = (int *)&stack0xffffffc8;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))(piVar8);
      piVar1 = piStack_18;
    }
    piStack_18 = piVar1;
    FUN_004384d0((void *)((int)this + 0x51),piVar8);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
    if (param_1 != (HWND)0x0) {
      (**(code **)(param_1->unused + 8))();
    }
    FUN_00423b10((byte *)s__s__d____Setting_the_browser_00468e88);
    FUN_0043bb70((void *)((int)this + 0x21),this);
    FUN_00423b10((byte *)s__s__d____Set_offline_mode_00468e6c);
    FUN_00435ac0(this,'\x01');
    FUN_00423b10((byte *)s__s__d____QI_OleControl__00468e50);
    puVar4 = *(undefined4 **)(*(int *)((int)this + 0x1d) + 0x3c);
    if (puVar4 != (undefined4 *)0x0) {
      (**(code **)*puVar4)(puVar4,&DAT_0044de08);
    }
    pcStack_8._0_1_ = 4;
    FUN_00423b10((byte *)s__s__d____QI_IConnectionPointCont_00468e28);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,5);
    FUN_00423d00((byte *)s__s__d____Browser_has_no_connecti_00468d58);
    FUN_00423b10((byte *)s__s__d____Setting_the_focus_00468d3c);
    SetFocus(param_1);
    FUN_00423b10((byte *)s__s__d____Done_setting_the_focus_00468d18);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 8))();
    }
    uStack_4 = 0xffffffff;
    uVar9 = 0;
    if (piStack_18 != (int *)0x0) {
      uVar9 = (**(code **)(*piStack_18 + 8))();
    }
    uVar6 = CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
  ExceptionList = pvStack_c;
  return uVar6;
}


