
/* ==== FUN_0043b5f0 @ 0043b5f0 ==== 
 * signature: ulong __thiscall FUN_0043b5f0(void * this, HWND param_1, int * param_2)
 * body: 0043b5f0-0043b8c7
 */

ulong __thiscall FUN_0043b5f0(void *this,HWND param_1,int *param_2)

{
  LPVOID *ppv;
  void *this_00;
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  HWND hWnd;
  LONG LVar4;
  int iVar5;
  BSTR pOVar6;
  void *pvVar7;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [36];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  hWnd = param_1;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_0044b1a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00423b10((byte *)s__s__d____Enter_HostBrowser__lx__00469a34);
  ppv = (LPVOID *)((int)this + 0x3c);
  if (*(int *)((int)this + 0x3c) != 0) {
    FUN_00423b10((byte *)s__s__d____Already_hosting_a_brows_00469a10);
    (**(code **)(*(int *)*ppv + 0x18))(*ppv,1);
    (**(code **)(*(int *)*ppv + 0xc))(*ppv,0);
    piVar1 = *ppv;
    if (piVar1 != (int *)0x0) {
      *ppv = (LPVOID)0x0;
      (**(code **)(*piVar1 + 8))(piVar1);
    }
    LVar4 = GetWindowLongA(*(HWND *)((int)this + 4),-4);
    if ((int)this + 8 == LVar4) {
      LVar4 = SetWindowLongA(*(HWND *)((int)this + 4),-4,*(LONG *)((int)this + 0x19));
      pcVar3 = DefWindowProcA_exref;
      if (LVar4 != 0) {
        *(undefined4 *)((int)this + 4) = 0;
        *(code **)((int)this + 0x19) = pcVar3;
      }
    }
  }
  *(undefined1 *)((int)this + 0x40) = 0;
  FUN_00423b10((byte *)s__s__d____Subclassing_004699f8);
  this_00 = (void *)((int)this + 8);
  pvVar7 = this;
  iVar5 = (**(code **)(*(int *)this + 4))();
  FUN_00438340(this_00,iVar5,pvVar7);
  LVar4 = SetWindowLongA(hWnd,-4,(LONG)this_00);
  if (LVar4 != 0) {
    *(LONG *)((int)this + 0x19) = LVar4;
    *(HWND *)((int)this + 4) = hWnd;
  }
  pOVar6 = FUN_0041ba40(s_shell_explorer_004699e8,-1);
  uStack_4 = 0;
  FUN_00423b10((byte *)s__s__d____CLSID_004699d8);
  CLSIDFromProgID(pOVar6,(LPCLSID)auStack_48);
  FUN_00423b10((byte *)s__s__d____Creating_ole_instance_004699b8);
  pOVar6 = (BSTR)CoCreateInstance((IID *)auStack_48,(LPUNKNOWN)0x0,3,(IID *)&DAT_0044de78,ppv);
  if ((int)pOVar6 < 0) {
    pvVar7 = (void *)GetWindowLongA(*(HWND *)((int)this + 4),-4);
    if (this_00 == pvVar7) {
      LVar4 = SetWindowLongA(*(HWND *)((int)this + 4),-4,*(LONG *)((int)this + 0x19));
      pcVar3 = DefWindowProcA_exref;
      if (LVar4 != 0) {
        *(undefined4 *)((int)this + 4) = 0;
        *(code **)((int)this + 0x19) = pcVar3;
      }
    }
    FUN_00423d00((byte *)s__s__d____Failed_CoCreateInstance_00469994);
  }
  else {
    FUN_00423b10((byte *)s__s__d____Persistent_stream_init_00469970);
    puVar2 = *ppv;
    param_1 = (HWND)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(puVar2,&DAT_0044de68,&param_1);
    }
    uStack_4 = CONCAT31(uStack_4._1_3_,1);
    if (param_1 != (HWND)0x0) {
      FUN_00423b10((byte *)s__s__d____InitNew___0046995c);
      (**(code **)(param_1->unused + 0x20))(param_1);
    }
    FUN_00423b10((byte *)s__s__d____Setting_client_site_0046993c);
    if (this == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)this + 0x20;
    }
    (**(code **)(*(int *)*ppv + 0xc))(*ppv,iVar5);
    GetClientRect(*(HWND *)((int)this + 4),(LPRECT)(auStack_48 + 8));
    FUN_00423b10((byte *)s__s__d____OLE_in_place_activate_0046991c);
    if (this == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)this + 0x20;
    }
    (**(code **)(*(int *)*ppv + 0x2c))
              (*ppv,0xfffffffb,auStack_30,iVar5,0,*(undefined4 *)((int)this + 4),auStack_48 + 8);
    FUN_00423b10((byte *)s__s__d____Leave_HostBrowser___004698fc);
    if (param_2 != (int *)0x0) {
      (**(code **)(*param_2 + 8))(param_2);
    }
  }
  SysFreeString(pOVar6);
  ExceptionList = pcStack_8;
  return auStack_48._0_4_;
}


