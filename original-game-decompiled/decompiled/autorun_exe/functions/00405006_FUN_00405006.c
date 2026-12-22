
/* ==== FUN_00405006 @ 00405006 ==== 
 * signature: int __register FUN_00405006(uint param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 00405006-00405037
 */

int FUN_00405006(uint param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

{
  int iVar1;
  
  if (((param_5 & param_4) == 0xffffffff) && ((param_1 | param_2) == 0x80000000)) {
    return 0x7fffffff;
  }
  iVar1 = FUN_00404f8e(param_1,param_2,param_3,param_4,param_5);
  return iVar1;
}


