
/* ==== FUN_0040c045 @ 0040c045 ==== 
 * signature: undefined __register FUN_0040c045(undefined4 param_1, undefined4 * param_2)
 * body: 0040c045-0040c047
 */

void FUN_0040c045(undefined4 param_1,undefined4 *param_2)

{
  byte bVar1;
  code *pcVar2;
  code *pcVar3;
  undefined4 uVar4;
  
  pcVar3 = FUN_0040c714;
  pcVar2 = FUN_0040ca68;
  uVar4 = param_1;
  bVar1 = FUN_0040bff0();
  (**(code **)*param_2)(param_2,"Strings",bVar1,pcVar2,param_1,pcVar3,uVar4);
  return;
}


