
/* ==== FUN_00446170 @ 00446170 ==== 
 * signature: int __fastcall FUN_00446170(int param_1)
 * body: 00446170-004461ed
 */

int __fastcall FUN_00446170(int param_1)

{
  int iVar1;
  UINT UVar2;
  void *unaff_ESI;
  OLECHAR local_10 [2];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0045a5e8;
  pvStack_c = ExceptionList;
  local_10[0] = L'\0';
  local_10[1] = L'\0';
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(**(int **)(param_1 + 4) + 0xe8))(*(int **)(param_1 + 4));
  if ((iVar1 == 0) && (&stack0x00000000 != (undefined1 *)0x10)) {
    UVar2 = SysStringLen(local_10);
    SysFreeString(local_10);
    ExceptionList = unaff_ESI;
    return UVar2 + 1;
  }
  SysFreeString(local_10);
  ExceptionList = unaff_ESI;
  return 0;
}


