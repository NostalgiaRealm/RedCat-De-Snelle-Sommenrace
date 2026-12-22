
/* ==== FUN_1001643f @ 1001643f ==== 
 * signature: LRESULT __stdcall FUN_1001643f(int param_1, HWND param_2, int * param_3)
 * body: 1001643f-10016634
 */

LRESULT FUN_1001643f(int param_1,HWND param_2,int *param_3)

{
  int *this;
  LRESULT LVar1;
  int iVar2;
  DWORD DVar3;
  int *lpString1;
  int iVar4;
  LONG *pLVar5;
  undefined *puVar6;
  undefined *puVar7;
  HANDLE hData;
  HANDLE pvVar8;
  code *dwNewLong;
  int local_14 [2];
  uint local_c;
  int local_8;
  
  local_8 = FUN_100197b2(&DAT_1002da44,FUN_100193a6);
  if (param_1 != 3) {
    LVar1 = CallNextHookEx(*(HHOOK *)(local_8 + 0x2c),param_1,(WPARAM)param_2,(LPARAM)param_3);
    return LVar1;
  }
  this = *(int **)(local_8 + 0x14);
  iVar4 = *param_3;
  iVar2 = FUN_10019ba4();
  local_c = (uint)*(byte *)(iVar2 + 0x14);
  if ((this == (int *)0x0) && (((*(byte *)(iVar4 + 0x23) & 0x40) != 0 || (local_c != 0))))
  goto LAB_10016608;
  if (DAT_1002f5a0 != 0) {
    DVar3 = GetClassLongA(param_2,-0x1a);
    if ((DVar3 & 0x10000) != 0) goto LAB_10016608;
    lpString1 = *(int **)(iVar4 + 0x28);
    if ((short)((uint)lpString1 >> 0x10) == 0) {
      local_14[0] = CONCAT31(local_14[0]._1_3_,(byte)local_14[0] & (byte)((uint)lpString1 >> 0x10));
      GlobalGetAtomNameA(*(ATOM *)(iVar4 + 0x28),(LPSTR)local_14,5);
      lpString1 = local_14;
    }
    iVar4 = lstrcmpiA((LPCSTR)lpString1,"ime");
    if (iVar4 == 0) goto LAB_10016608;
  }
  if (this == (int *)0x0) {
    hData = (HANDLE)GetWindowLongA(param_2,-4);
    if ((hData != (HANDLE)0x0) &&
       (pvVar8 = GetPropA(param_2,"AfxOldWndProc423"), pvVar8 == (HANDLE)0x0)) {
      SetPropA(param_2,"AfxOldWndProc423",hData);
      pvVar8 = GetPropA(param_2,"AfxOldWndProc423");
      if (pvVar8 == hData) {
        GlobalAddAtomA("AfxOldWndProc423");
        dwNewLong = FUN_100163c3;
        if (*(int *)(local_8 + 0x28) == 0) {
          dwNewLong = FUN_10016264;
        }
        SetWindowLongA(param_2,-4,(LONG)dwNewLong);
      }
    }
    goto LAB_10016608;
  }
  FUN_100161c7(this,(uint)param_2);
  (**(code **)(*this + 0x50))();
  pLVar5 = (LONG *)(**(code **)(*this + 0x80))();
  iVar4 = DAT_1002f59c;
  if ((((DAT_1002daa4 == 0) && (local_c == 0)) && (DAT_1002f59c != 0)) &&
     ((*(int *)(DAT_1002f59c + 0x20) != 0 && (local_14[0] = FUN_10015fc1(), local_14[0] != 0)))) {
    puVar6 = FUN_1001625e();
    puVar7 = (undefined *)GetWindowLongA(param_2,-4);
    (**(code **)(iVar4 + 0x20))(param_2,local_14[0]);
    if (puVar7 != puVar6) {
      puVar7 = (undefined *)SetWindowLongA(param_2,-4,(LONG)puVar6);
LAB_1001659c:
      *pLVar5 = (LONG)puVar7;
    }
  }
  else {
    puVar6 = FUN_1001625e();
    puVar7 = (undefined *)SetWindowLongA(param_2,-4,(LONG)puVar6);
    if (puVar7 != puVar6) goto LAB_1001659c;
  }
  *(undefined4 *)(local_8 + 0x14) = 0;
LAB_10016608:
  iVar4 = local_8;
  LVar1 = CallNextHookEx(*(HHOOK *)(local_8 + 0x2c),3,(WPARAM)param_2,(LPARAM)param_3);
  if (local_c != 0) {
    UnhookWindowsHookEx(*(HHOOK *)(iVar4 + 0x2c));
    *(undefined4 *)(iVar4 + 0x2c) = 0;
  }
  return LVar1;
}


