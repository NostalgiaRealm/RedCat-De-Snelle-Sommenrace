
/* ==== FUN_0044cd00 @ 0044cd00 ==== 
 * signature: undefined4 * __cdecl FUN_0044cd00(undefined4 param_1, int * param_2)
 * body: 0044cd00-0044cf40
 */

/* WARNING: Removing unreachable block (ram,0x0044cd6d) */
/* WARNING: Removing unreachable block (ram,0x0044ce35) */
/* WARNING: Removing unreachable block (ram,0x0044cece) */
/* WARNING: Removing unreachable block (ram,0x0044cef1) */
/* WARNING: Removing unreachable block (ram,0x0044cef7) */
/* WARNING: Removing unreachable block (ram,0x0044cf17) */
/* WARNING: Removing unreachable block (ram,0x0044cf1d) */
/* WARNING: Removing unreachable block (ram,0x0044cf26) */
/* WARNING: Removing unreachable block (ram,0x0044ce59) */
/* WARNING: Removing unreachable block (ram,0x0044ce91) */
/* WARNING: Removing unreachable block (ram,0x0044ce97) */
/* WARNING: Removing unreachable block (ram,0x0044cde0) */
/* WARNING: Removing unreachable block (ram,0x0044ce30) */
/* WARNING: Removing unreachable block (ram,0x0044ceb7) */
/* WARNING: Removing unreachable block (ram,0x0044cebd) */
/* WARNING: Removing unreachable block (ram,0x0044cec6) */
/* WARNING: Removing unreachable block (ram,0x0044cf2c) */

undefined4 * __cdecl FUN_0044cd00(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  pcStack_8 = FUN_0045aeaf;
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


