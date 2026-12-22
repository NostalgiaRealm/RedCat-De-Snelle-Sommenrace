
/* ==== FUN_0040d59f @ 0040d59f ==== 
 * signature: undefined __cdecl FUN_0040d59f(int param_1, int param_2)
 * body: 0040d59f-0040d77c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_0040d59f(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  HWND hWnd;
  int iVar3;
  uint local_18;
  int local_c;
  
  local_c = 0;
  bVar1 = false;
  FUN_00404a7d();
  iVar2 = FUN_00411fb1();
  if (iVar2 == 1) {
    param_2 = 2;
  }
  hWnd = GetFocus();
  SetFocus(DAT_004383f4);
  FUN_0040f801(0,param_2,0,0,DAT_0042c320,_DAT_0042c324,0);
  iVar2 = FUN_004127ec();
  if (iVar2 == 0) {
    FUN_004017ca((byte *)s__s__d_____play_help__empty_form_o_004323c4);
  }
  do {
    if ((*(int *)(param_1 + local_c * 8) == -1) || (bVar1)) {
      FUN_004065f0(local_18);
      iVar2 = FUN_00411fb1();
      if (iVar2 == 0) {
        FUN_0040f801(param_2,0,0,0,DAT_0042c320,_DAT_0042c324,0);
      }
      else if (iVar2 == 1) {
        FUN_0040f801(param_2,1,0,0,DAT_0042c320,_DAT_0042c324,0);
        FUN_00401c43();
      }
      SetFocus(hWnd);
      FUN_00404a3e();
      return;
    }
    iVar3 = FUN_00411fb1();
    FUN_0040d2dd(iVar3);
    if ((*(int *)(param_1 + local_c * 8) < 0) || (iVar2 < *(int *)(param_1 + local_c * 8))) {
      FUN_004017ca((byte *)s__s__d_____play_help__illegal_for_00432408);
    }
    local_18 = FUN_00407e7c(*(uint **)(param_1 + 4 + local_c * 8),0);
    FUN_00412b08(*(int *)(param_1 + local_c * 8));
    iVar3 = FUN_00411fb1();
    if (iVar3 == 1) {
      FUN_00401c43();
    }
    do {
      iVar3 = FUN_00406277(local_18);
      if (iVar3 == 0) goto LAB_0040d6f1;
      iVar3 = FUN_0040d77d();
    } while (iVar3 == 0);
    bVar1 = true;
LAB_0040d6f1:
    local_c = local_c + 1;
  } while( true );
}


