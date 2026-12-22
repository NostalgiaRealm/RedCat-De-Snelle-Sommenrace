
/* ==== FUN_1001833e @ 1001833e ==== 
 * signature: undefined __fastcall FUN_1001833e(int param_1)
 * body: 1001833e-100183a2
 */

void __fastcall FUN_1001833e(int param_1)

{
  undefined4 *puVar1;
  int local_10;
  int local_c;
  int *local_8;
  
  if (param_1 != 0) {
    local_c = -(uint)(*(int *)(param_1 + 0x2c) != 0);
    if (local_c != 0) {
      do {
        FUN_1001559d((void *)(param_1 + 0x20),&local_c,&local_10,(int *)&local_8);
        puVar1 = (undefined4 *)(*(int *)(param_1 + 0x40) + (int)local_8);
        *puVar1 = 0;
        if (*(int *)(param_1 + 0x44) == 2) {
          puVar1[1] = 0;
        }
        if (local_8 != (int *)0x0) {
          (**(code **)(*local_8 + 4))(1);
        }
      } while (local_c != 0);
    }
    RemoveAll(param_1 + 0x20);
  }
  return;
}


