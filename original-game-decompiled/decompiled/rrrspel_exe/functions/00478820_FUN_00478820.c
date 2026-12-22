
/* ==== FUN_00478820 @ 00478820 ==== 
 * signature: undefined __cdecl FUN_00478820(undefined * * param_1)
 * body: 00478820-0047887a
 */

void __cdecl FUN_00478820(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004a6e38 == param_1) {
    PTR_LOOP_004a6e38 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_004a4e18) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_0051ec28,0,param_1);
    return;
  }
  DAT_004a4e28 = 0xffffffff;
  return;
}


