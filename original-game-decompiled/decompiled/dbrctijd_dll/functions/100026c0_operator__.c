
/* ==== CdbDBEngine::operator[] @ 100026c0 ==== 
 * signature: CdbWorkspace __thiscall operator[](CdbDBEngine * this, char * param_1)
 * body: 100026c0-100026e2
 * note: public: class CdbWorkspace __thiscall CdbDBEngine::operator[](char const *)
 */

/* public: class CdbWorkspace __thiscall CdbDBEngine::operator[](char const *) */

char * __thiscall CdbDBEngine::operator[](CdbDBEngine *this,char *param_1)

{
                    /* 0x26c0  156  ??ACdbDBEngine@@QAE?AVCdbWorkspace@@PBD@Z */
  CdbWorkspaces::operator[]((CdbWorkspaces *)(this + 0x10),param_1);
  return param_1;
}


