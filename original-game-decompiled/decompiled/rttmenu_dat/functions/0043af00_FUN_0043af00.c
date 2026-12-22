
/* ==== FUN_0043af00 @ 0043af00 ==== 
 * signature: undefined4 * __cdecl FUN_0043af00(undefined4 param_1, int * param_2)
 * body: 0043af00-0043b140
 */

/* WARNING: Removing unreachable block (ram,0x0043af6d) */
/* WARNING: Removing unreachable block (ram,0x0043b035) */
/* WARNING: Removing unreachable block (ram,0x0043b0ce) */
/* WARNING: Removing unreachable block (ram,0x0043b0f1) */
/* WARNING: Removing unreachable block (ram,0x0043b0f7) */
/* WARNING: Removing unreachable block (ram,0x0043b117) */
/* WARNING: Removing unreachable block (ram,0x0043b11d) */
/* WARNING: Removing unreachable block (ram,0x0043b126) */
/* WARNING: Removing unreachable block (ram,0x0043b059) */
/* WARNING: Removing unreachable block (ram,0x0043b091) */
/* WARNING: Removing unreachable block (ram,0x0043b097) */
/* WARNING: Removing unreachable block (ram,0x0043afe0) */
/* WARNING: Removing unreachable block (ram,0x0043b030) */
/* WARNING: Removing unreachable block (ram,0x0043b0b7) */
/* WARNING: Removing unreachable block (ram,0x0043b0bd) */
/* WARNING: Removing unreachable block (ram,0x0043b0c6) */
/* WARNING: Removing unreachable block (ram,0x0043b12c) */

undefined4 * __cdecl FUN_0043af00(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  pcStack_8 = FUN_0044b0cf;
  pvStack_c = ExceptionList;
  local_4 = (undefined4 *)0x1;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_2 + 0x24))();
  puVar1 = local_4;
  *local_4 = 0;
  pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 8))();
  }
  ExceptionList = pvStack_14;
  return puVar1;
}


