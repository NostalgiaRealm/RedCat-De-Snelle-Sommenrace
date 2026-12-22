
/* ==== FUN_00473ae0 @ 00473ae0 ==== 
 * signature: undefined __cdecl FUN_00473ae0(undefined * * param_1)
 * body: 00473ae0-00473b3a
 */

void __cdecl FUN_00473ae0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_0049f788 == param_1) {
    PTR_LOOP_0049f788 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_0049d768) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_005172c8,0,param_1);
    return;
  }
  DAT_0049d778 = 0xffffffff;
  return;
}


