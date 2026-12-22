
/* ==== FUN_004351cf @ 004351cf ==== 
 * signature: undefined __cdecl FUN_004351cf(int param_1, int param_2)
 * body: 004351cf-004353ac
 */

void __cdecl FUN_004351cf(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  uint local_18;
  int local_c;
  
  local_c = 0;
  bVar1 = false;
  FUN_0042aa3d();
  iVar2 = FUN_004384d1();
  if (iVar2 == 1) {
    param_2 = 2;
  }
  hWnd = GetFocus();
  SetFocus(DAT_0047789c);
  FUN_0042cb21(0,param_2,0,0,DAT_00468980,DAT_00468984,0);
  iVar2 = FUN_00438d0c();
  if (iVar2 == 0) {
    FUN_004265ba((byte *)s__s__d_____play_help__empty_form_o_0046fa74);
  }
  do {
    if ((*(int *)(param_1 + local_c * 8) == -1) || (bVar1)) {
      FUN_0042fae0(local_18);
      iVar2 = FUN_004384d1();
      if (iVar2 == 0) {
        FUN_0042cb21(param_2,0,0,0,DAT_00468980,DAT_00468984,0);
      }
      else if (iVar2 == 1) {
        FUN_0042cb21(param_2,1,0,0,DAT_00468980,DAT_00468984,0);
        FUN_00426a33();
      }
      SetFocus(hWnd);
      FUN_0042a9fe();
      return;
    }
    iVar3 = FUN_004384d1();
    FUN_00434f0d(iVar3);
    if ((*(int *)(param_1 + local_c * 8) < 0) || (iVar2 < *(int *)(param_1 + local_c * 8))) {
      FUN_004265ba((byte *)s__s__d_____play_help__illegal_for_0046fab8);
    }
    local_18 = FUN_0043136c(*(uint **)(param_1 + 4 + local_c * 8),0);
    FUN_00439028(*(int *)(param_1 + local_c * 8));
    iVar3 = FUN_004384d1();
    if (iVar3 == 1) {
      FUN_00426a33();
    }
    do {
      iVar3 = FUN_0042f767(local_18);
      if (iVar3 == 0) goto LAB_00435321;
      iVar3 = FUN_004353ad();
    } while (iVar3 == 0);
    bVar1 = true;
LAB_00435321:
    local_c = local_c + 1;
  } while( true );
}


