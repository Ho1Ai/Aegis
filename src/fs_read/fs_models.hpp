#ifndef FSMODELS
#define FSMODELS
#include <string>
typedef struct {
	std::string name;
	std::string path;
	bool is_dir; // basically, we're looking for directories only. So there's no need to read any other stuff
	} FSModelBase;
#endif
/* // temporarily removed. Will be replaced with more useful models
typedef struct {
	string name;
	string path;
	int perm; // used as e.g. 777. Needed not to open a file which the user can't open
	} FSModelPermProv;
*/
