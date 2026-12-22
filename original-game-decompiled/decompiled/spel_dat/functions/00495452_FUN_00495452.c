
/* ==== FUN_00495452 @ 00495452 ==== 
 * signature: uint __cdecl FUN_00495452(int * param_1, undefined4 * param_2)
 * body: 00495452-00495475
 */

uint __cdecl FUN_00495452(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  void *this;
  
  do {
    *param_1 = *param_1 + 1;
    uVar1 = FUN_00495421(param_2);
    uVar2 = FUN_004995c0(this,uVar1);
  } while (uVar2 != 0);
  return uVar1;
}


