
/* ==== FUN_00413183 @ 00413183 ==== 
 * signature: bool __cdecl FUN_00413183(int * param_1)
 * body: 00413183-004131b2
 */

bool __cdecl FUN_00413183(int *param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar1 = *param_1;
  iVar3 = FUN_00413000(iVar1);
  if (iVar3 == 0) {
    bVar2 = false;
  }
  else {
    bVar2 = FUN_00428df0(iVar1);
  }
  return bVar2;
}


