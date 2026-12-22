
/* ==== FUN_00403583 @ 00403583 ==== 
 * signature: undefined FUN_00403583(void)
 * body: 00403583-00403583
 */

void FUN_00403583(int *param_1,char *param_2,uint param_3)

{
  uint uVar1;
  char *pcVar2;
  bool bVar3;
  
  bVar3 = true;
  uVar1 = param_3;
  pcVar2 = param_2;
  do {
    if (uVar1 == 0) break;
    uVar1 = uVar1 - 1;
    bVar3 = *pcVar2 == '\0';
    pcVar2 = pcVar2 + 1;
  } while (!bVar3);
  if (bVar3) {
    uVar1 = ~uVar1;
  }
  FUN_0040343c(param_1,(undefined4 *)param_2,uVar1 + param_3);
  return;
}


