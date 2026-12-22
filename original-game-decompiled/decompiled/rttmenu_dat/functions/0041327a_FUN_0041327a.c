
/* ==== FUN_0041327a @ 0041327a ==== 
 * signature: undefined4 __cdecl FUN_0041327a(int * param_1)
 * body: 0041327a-004132ac
 */

undefined4 __cdecl FUN_0041327a(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = *param_1;
  iVar2 = FUN_00413000(iVar1);
  if (iVar2 == 0) {
    uVar3 = 0xffffe0c0;
  }
  else {
    uVar3 = FUN_00429650(iVar1);
  }
  return uVar3;
}


