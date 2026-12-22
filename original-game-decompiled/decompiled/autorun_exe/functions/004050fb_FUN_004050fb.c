
/* ==== FUN_004050fb @ 004050fb ==== 
 * signature: uint __register FUN_004050fb(uint param_1, uint param_2, undefined4 param_3, uint param_4, uint param_5)
 * body: 004050fb-0040512c
 */

uint FUN_004050fb(uint param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5)

{
  uint uVar1;
  
  if (((param_5 & param_4) == 0xffffffff) && ((param_1 | param_2) == 0x80000000)) {
    return 0x7fffffff;
  }
  uVar1 = FUN_00405081(param_1,param_2,param_3,param_4,param_5);
  return uVar1;
}


