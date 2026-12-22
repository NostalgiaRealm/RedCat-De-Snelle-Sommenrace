
/* ==== FUN_00441eb0 @ 00441eb0 ==== 
 * signature: undefined4 __thiscall FUN_00441eb0(void * this, HWND param_1, int * param_2)
 * body: 00441eb0-00442300
 */

/* WARNING: Removing unreachable block (ram,0x004422bb) */
/* WARNING: Removing unreachable block (ram,0x00442215) */
/* WARNING: Removing unreachable block (ram,0x0044218b) */
/* WARNING: Removing unreachable block (ram,0x00442232) */
/* WARNING: Removing unreachable block (ram,0x004421c4) */
/* WARNING: Removing unreachable block (ram,0x0044216b) */
/* WARNING: Removing unreachable block (ram,0x004421e7) */
/* WARNING: Removing unreachable block (ram,0x004421ed) */
/* WARNING: Removing unreachable block (ram,0x0044221b) */
/* WARNING: Removing unreachable block (ram,0x0044222a) */
/* WARNING: Removing unreachable block (ram,0x00442249) */
/* WARNING: Removing unreachable block (ram,0x00442256) */
/* WARNING: Removing unreachable block (ram,0x004422ce) */

uint __thiscall FUN_00441eb0(void *this,HWND param_1,int *param_2)

{
  int iVar1;
  LONG LVar2;
  undefined4 *puVar3;
  HWND pHVar4;
  uint uVar5;
  HRESULT HVar6;
  int *piVar7;
  undefined4 uVar8;
  void *pvVar9;
  int *piStack_18;
  undefined4 *puStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0045a0c6;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  pvVar9 = this;
  iVar1 = (**(code **)(*(int *)this + 4))();
  FUN_00444970((void *)((int)this + 8),iVar1,pvVar9);
  LVar2 = SetWindowLongA(param_1,-4,(LONG)((int)this + 8));
  if (LVar2 != 0) {
    *(LONG *)((int)this + 0x19) = LVar2;
    *(HWND *)((int)this + 4) = param_1;
  }
  puVar3 = operator_new(0x21);
  uStack_4 = 0;
  puStack_14 = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_00443920((int)puVar3);
    *puVar3 = &PTR_FUN_0045c0e4;
  }
  uStack_4 = 0xffffffff;
  *(undefined4 **)((int)this + 0x56) = puVar3;
  pHVar4 = FUN_00441c50(puVar3,param_1,(HMENU)0xa11,param_2);
  if (pHVar4 == (HWND)0x0) {
    uVar5 = FUN_004262e6((byte *)s__s__d____Failed_creating_browser_004735e8);
    if (*(LPVOID *)((int)this + 0x56) != (LPVOID)0x0) {
      uVar5 = FUN_0044d596(*(LPVOID *)((int)this + 0x56));
    }
    uVar5 = uVar5 & 0xffffff00;
  }
  else {
    FUN_004262e6((byte *)s__s__d____Adding_browser_to_contr_004735c4);
    FUN_004262e6((byte *)s__s__d____Adding_browser_to_contr_004735c4);
    param_2 = operator_new(0x44);
    uStack_4 = 1;
    if (param_2 == (int *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00443da0(param_2);
    }
    uStack_4 = 0xffffffff;
    HVar6 = FUN_0044b120(puVar3,pHVar4);
    if (HVar6 < 0) {
      FUN_004262e6((byte *)s__s__d____Hosting_browser_not_ok_00473544);
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00443d10(puVar3,1);
      }
    }
    else {
      FUN_004262e6((byte *)s__s__d____Hosting_browser_ok_00473584);
      (**(code **)(puVar3[8] + 4))();
      FUN_004262e6((byte *)s__s__d____Adding_ref_done_00473568);
      *(undefined4 **)((int)this + 0x1d) = puVar3;
    }
    piStack_18 = (int *)0x0;
    uStack_4 = 2;
    FUN_004262e6((byte *)s__s__d____Getting_the_unknown_00473524);
    piStack_18 = (int *)0x0;
    if ((*(int *)((int)this + 0x1d) != 0) &&
       (piStack_18 = *(int **)(*(int *)((int)this + 0x1d) + 0x3c), piStack_18 != (int *)0x0)) {
      (**(code **)(*piStack_18 + 4))();
    }
    FUN_004262e6((byte *)s__s__d____Initializing_the_proxy_00473500);
    puVar3 = (undefined4 *)FUN_00443910(&piStack_18);
    piVar7 = FUN_00443ce0(&param_2,puVar3);
    piVar7 = (int *)*piVar7;
    puStack_14 = (undefined4 *)&stack0xffffffcc;
    uStack_4._0_1_ = 3;
    puVar3 = (undefined4 *)&stack0xffffffcc;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))(piVar7);
      puVar3 = puStack_14;
    }
    puStack_14 = puVar3;
    FUN_00444bd0((void *)((int)this + 0x51),piVar7);
    uStack_4 = CONCAT31(uStack_4._1_3_,2);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 8))();
    }
    FUN_004262e6((byte *)s__s__d____Setting_the_browser_004734e0);
    FUN_00449e40((void *)((int)this + 0x21),this);
    FUN_004262e6((byte *)s__s__d____Set_offline_mode_004734c4);
    FUN_00441d20(this,'\x01');
    FUN_004262e6((byte *)s__s__d____QI_OleControl__004734a8);
    puVar3 = *(undefined4 **)(*(int *)((int)this + 0x1d) + 0x3c);
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(puVar3,&DAT_0045d228);
    }
    uStack_4._0_1_ = 4;
    FUN_004262e6((byte *)s__s__d____QI_IConnectionPointCont_00473480);
    uStack_4._0_1_ = 5;
    FUN_004265ba((byte *)s__s__d____Browser_has_no_connecti_004733b0);
    FUN_004262e6((byte *)s__s__d____Setting_the_focus_00473394);
    SetFocus(param_1);
    FUN_004262e6((byte *)s__s__d____Done_setting_the_focus_00473370);
    uStack_4 = 0xffffffff;
    uVar8 = 0;
    if (piStack_18 != (int *)0x0) {
      uVar8 = (**(code **)(*piStack_18 + 8))();
    }
    uVar5 = CONCAT31((int3)((uint)uVar8 >> 8),1);
  }
  ExceptionList = pvStack_c;
  return uVar5;
}


