
/* ==== FUN_004039c0 @ 004039c0 ==== 
 * signature: undefined __cdecl FUN_004039c0(undefined * * param_1)
 * body: 004039c0-00403a1a
 */

void __cdecl FUN_004039c0(undefined **param_1)

{
  VirtualFree(param_1[4],0,0x8000);
  if ((undefined **)PTR_LOOP_004087b0 == param_1) {
    PTR_LOOP_004087b0 = param_1[1];
  }
  if (param_1 != &PTR_LOOP_00406790) {
    *(undefined **)param_1[1] = *param_1;
    *(undefined **)(*param_1 + 4) = param_1[1];
    HeapFree(DAT_00409d24,0,param_1);
    return;
  }
  DAT_004067a0 = 0xffffffff;
  return;
}


