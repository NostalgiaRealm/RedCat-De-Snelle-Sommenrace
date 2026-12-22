
/* ==== FUN_0044b080 @ 0044b080 ==== 
 * signature: undefined4 __fastcall FUN_0044b080(int param_1)
 * body: 0044b080-0044b118
 */

undefined4 __fastcall FUN_0044b080(int param_1)

{
  undefined4 *puVar1;
  int *local_20;
  tagRECT local_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0045abd8;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)(param_1 + 0x3c);
  if ((puVar1 != (undefined4 *)0x0) && (*(char *)(param_1 + 0x40) != '\0')) {
    local_20 = (int *)0x0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      (**(code **)*puVar1)(puVar1,&DAT_0045d278,&local_20);
    }
    local_4 = 0;
    GetClientRect(*(HWND *)(param_1 + 4),&local_1c);
    (**(code **)(*local_20 + 0x1c))(local_20,&local_1c,&local_1c);
    local_4 = 0xffffffff;
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 8))(local_20);
    }
  }
  ExceptionList = local_c;
  return 0;
}


