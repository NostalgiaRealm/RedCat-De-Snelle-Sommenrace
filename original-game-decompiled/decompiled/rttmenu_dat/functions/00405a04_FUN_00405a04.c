
/* ==== FUN_00405a04 @ 00405a04 ==== 
 * signature: undefined4 * __cdecl FUN_00405a04(undefined4 * param_1, int param_2)
 * body: 00405a04-00405a89
 */

undefined4 * __cdecl FUN_00405a04(undefined4 *param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = param_2 * 10;
  uVar2 = *(undefined4 *)(&DAT_0046c970 + iVar4);
  uVar3 = *(undefined4 *)(&DAT_0046c974 + iVar4);
  uVar1 = *(undefined2 *)(&DAT_0046c978 + iVar4);
  FUN_0043fba0((undefined4 *)(&DAT_0046c970 + param_2 * 10),
               (undefined4 *)(&DAT_0046c970 + (param_2 + 1) * 10),
               (DAT_0046c538 - (param_2 + 1)) * 10);
  DAT_0046c538 = DAT_0046c538 + -1;
  *param_1 = uVar2;
  param_1[1] = uVar3;
  *(undefined2 *)(param_1 + 2) = uVar1;
  return param_1;
}


