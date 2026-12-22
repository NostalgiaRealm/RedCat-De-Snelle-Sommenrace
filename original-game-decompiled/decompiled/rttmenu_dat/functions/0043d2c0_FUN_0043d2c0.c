
/* ==== FUN_0043d2c0 @ 0043d2c0 ==== 
 * signature: undefined4 __stdcall FUN_0043d2c0(int param_1, undefined4 param_2, int param_3)
 * body: 0043d2c0-0043d417
 */

undefined4 FUN_0043d2c0(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  void *unaff_EDI;
  int *unaff_retaddr;
  undefined1 local_10 [4];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0044b2e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0043cd00(local_10,param_1);
  local_4 = 0;
  cVar1 = (**(code **)(*(int *)(param_1 + 0x38) + 8))
                    (param_2,param_3,*(undefined4 *)(param_1 + 0x2c));
  *unaff_retaddr = (int)pvStack_c;
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + (int)pvStack_c;
  if (cVar1 == '\0') {
    FUN_0043d8e0(s__s__d____Failing_to_read___s__0046a444);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x18))
              (*(int **)(param_1 + 0x10),0x800c0008,0,u_Failure_loading_file_0046a418);
    uVar2 = 0x800c0008;
  }
  else if (*unaff_retaddr == param_3) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              (*(int **)(param_1 + 0x10),2,*(undefined4 *)(param_1 + 0x2c),
               *(undefined4 *)(param_1 + 0x28));
    uVar2 = 0;
  }
  else {
    if (*(char *)(param_1 + 0x34) == '\0') {
      FUN_0043d8e0(s__s__d______s__has_completed_0046a3f8);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x18))(*(int **)(param_1 + 0x10),0,0,0);
      *(undefined1 *)(param_1 + 0x34) = 1;
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
                (*(int **)(param_1 + 0x10),4,*(undefined4 *)(param_1 + 0x2c),
                 *(undefined4 *)(param_1 + 0x28));
    }
    uVar2 = 1;
  }
  FUN_0043cd20((int *)&stack0xffffffe0);
  ExceptionList = unaff_EDI;
  return uVar2;
}


