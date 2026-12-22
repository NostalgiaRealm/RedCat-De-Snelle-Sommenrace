
/* ==== FUN_0044b120 @ 0044b120 ==== 
 * signature: HRESULT __thiscall FUN_0044b120(void * this, HWND param_1)
 * body: 0044b120-0044b3f7
 */

HRESULT __thiscall FUN_0044b120(void *this,HWND param_1)

{
  LPVOID *ppv;
  void *this_00;
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  HWND hWnd;
  LONG LVar4;
  int iVar5;
  BSTR lpszProgID;
  HRESULT HVar6;
  void *pvVar7;
  undefined1 auStack_48 [24];
  undefined1 auStack_30 [36];
  void *pvStack_c;
  code *pcStack_8;
  int iStack_4;
  
  hWnd = param_1;
  iStack_4 = 0xffffffff;
  pcStack_8 = FUN_0045ac00;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_004262e6((byte *)s__s__d____Enter_HostBrowser__lx__00474ad8);
  ppv = (LPVOID *)((int)this + 0x3c);
  if (*(int *)((int)this + 0x3c) != 0) {
    FUN_004262e6((byte *)s__s__d____Already_hosting_a_brows_00474ab4);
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
  FUN_004262e6((byte *)s__s__d____Subclassing_00474a9c);
  this_00 = (void *)((int)this + 8);
  pvVar7 = this;
  iVar5 = (**(code **)(*(int *)this + 4))();
  FUN_00444970(this_00,iVar5,pvVar7);
  LVar4 = SetWindowLongA(hWnd,-4,(LONG)this_00);
  if (LVar4 != 0) {
    *(LONG *)((int)this + 0x19) = LVar4;
    *(HWND *)((int)this + 4) = hWnd;
  }
  lpszProgID = FUN_0041f6a0(s_shell_explorer_00474a8c,-1);
  iStack_4 = 0;
  FUN_004262e6((byte *)s__s__d____CLSID_00474a7c);
  CLSIDFromProgID(lpszProgID,(LPCLSID)auStack_48);
  FUN_004262e6((byte *)s__s__d____Creating_ole_instance_00474a5c);
  HVar6 = CoCreateInstance((IID *)auStack_48,(LPUNKNOWN)0x0,3,(IID *)&DAT_0045d298,ppv);
  if (HVar6 < 0) {
    pvVar7 = (void *)GetWindowLongA(*(HWND *)((int)this + 4),-4);
    if (this_00 == pvVar7) {
      LVar4 = SetWindowLongA(*(HWND *)((int)this + 4),-4,*(LONG *)((int)this + 0x19));
      pcVar3 = DefWindowProcA_exref;
      if (LVar4 != 0) {
        *(undefined4 *)((int)this + 4) = 0;
        *(code **)((int)this + 0x19) = pcVar3;
      }
    }
    FUN_004265ba((byte *)s__s__d____Failed_CoCreateInstance_00474a38);
  }
  else {
    FUN_004262e6((byte *)s__s__d____Persistent_stream_init_00474a14);
    puVar2 = *ppv;
    param_1 = (HWND)0x0;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(puVar2,&DAT_0045d288,&param_1);
    }
    iStack_4._0_1_ = 1;
    if (param_1 != (HWND)0x0) {
      FUN_004262e6((byte *)s__s__d____InitNew___00474a00);
      (**(code **)(param_1->unused + 0x20))(param_1);
    }
    FUN_004262e6((byte *)s__s__d____Setting_client_site_004749e0);
    if (this == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)this + 0x20;
    }
    (**(code **)(*(int *)*ppv + 0xc))(*ppv,iVar5);
    GetClientRect(*(HWND *)((int)this + 4),(LPRECT)(auStack_48 + 8));
    FUN_004262e6((byte *)s__s__d____OLE_in_place_activate_004749c0);
    if (this == (void *)0x0) {
      iVar5 = 0;
    }
    else {
      iVar5 = (int)this + 0x20;
    }
    (**(code **)(*(int *)*ppv + 0x2c))
              (*ppv,0xfffffffb,auStack_30,iVar5,0,*(undefined4 *)((int)this + 4),auStack_48 + 8);
    FUN_004262e6((byte *)s__s__d____Leave_HostBrowser___004749a0);
    iStack_4 = (uint)iStack_4._1_3_ << 8;
    if (param_1 != (HWND)0x0) {
      (**(code **)(param_1->unused + 8))(param_1);
    }
  }
  SysFreeString(lpszProgID);
  ExceptionList = pvStack_c;
  return HVar6;
}


