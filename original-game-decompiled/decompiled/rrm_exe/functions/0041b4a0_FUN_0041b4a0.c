
/* ==== FUN_0041b4a0 @ 0041b4a0 ==== 
 * signature: undefined __stdcall FUN_0041b4a0(undefined4 param_1, LPCSTR param_2)
 * body: 0041b4a0-0041b5ac
 */

void FUN_0041b4a0(undefined4 param_1,LPCSTR param_2)

{
  char cVar1;
  BOOL BVar2;
  LPCSTR lpExistingFileName;
  LPCSTR lpNewFileName;
  LPCSTR in_stack_00000018;
  int in_stack_00000024;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_00459990;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  if ((in_stack_00000024 == 1) &&
     (ExceptionList = &local_c, BVar2 = CopyFileA("GameNew.Sav","Game.Ini",0), BVar2 < 1)) {
    FUN_004265ba((byte *)s_Unable_to_create_new_game__00466a80);
  }
  lpNewFileName = "";
  if (in_stack_00000018 != (LPCSTR)0x0) {
    lpNewFileName = in_stack_00000018;
  }
  lpExistingFileName = "";
  if (param_2 != (LPCSTR)0x0) {
    lpExistingFileName = param_2;
  }
  BVar2 = CopyFileA(lpExistingFileName,lpNewFileName,0);
  if (BVar2 < 1) {
    if ((in_stack_00000024 == 2) || (in_stack_00000024 == 1)) {
      FUN_004265ba((byte *)s_Unable_to_save_game___s_00466a68);
    }
    if (in_stack_00000024 == 3) {
      FUN_004265ba((byte *)s_Unable_to_load_game___s_00466a50);
    }
  }
  if (param_2 != (LPCSTR)0x0) {
    cVar1 = param_2[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(param_2 + -1);
    }
    else {
      param_2[-1] = cVar1 + -1;
    }
  }
  if (in_stack_00000018 != (LPCSTR)0x0) {
    cVar1 = in_stack_00000018[-1];
    if ((cVar1 == '\0') || (cVar1 == -1)) {
      FUN_0044d596(in_stack_00000018 + -1);
    }
    else {
      in_stack_00000018[-1] = cVar1 + -1;
    }
  }
  ExceptionList = local_c;
  return;
}


