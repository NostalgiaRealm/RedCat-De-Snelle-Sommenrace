
/* ==== FUN_00470f20 @ 00470f20 ==== 
 * signature: undefined __cdecl FUN_00470f20(undefined4 param_1)
 * body: 00470f20-00470f46
 */

void __cdecl FUN_00470f20(undefined4 param_1)

{
  if (DAT_00512e6c != 0) {
    DAT_00512cf0 = param_1;
    mixerSetControlDetails(DAT_00512e68,(LPMIXERCONTROLDETAILS)&DAT_00512cf8,0);
  }
  return;
}


