
/* ==== c_redcat::operator= @ 100094f0 ==== 
 * signature: c_redcat * __thiscall operator=(c_redcat * this, c_redcat * param_1)
 * body: 100094f0-10009505
 * note: public: class c_redcat & __thiscall c_redcat::operator=(class c_redcat const &)
 */

/* public: class c_redcat & __thiscall c_redcat::operator=(class c_redcat const &) */

c_redcat * __thiscall c_redcat::operator=(c_redcat *this,c_redcat *param_1)

{
  int iVar1;
  c_redcat *pcVar2;
  
                    /* 0x94f0  148  ??4c_redcat@@QAEAAV0@ABV0@@Z */
  pcVar2 = this;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *(undefined4 *)pcVar2 = *(undefined4 *)param_1;
    param_1 = param_1 + 4;
    pcVar2 = pcVar2 + 4;
  }
  return this;
}


