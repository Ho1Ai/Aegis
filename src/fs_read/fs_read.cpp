#include <vector>
#include <string>
#include <cstring>
#include <dirent.h> // used to read directories. It is not a
#include "./fs_models.hpp"

std::vector<FSModelBase> readfs__model_base(std::string path) {
	std::vector<FSModelBase> result;

	DIR* work_dir = opendir(path.c_str());
	struct dirent* entry;

	if(!work_dir) {
		goto func_rfs_end; // line {to be added}
		}

	while((entry = readdir(work_dir))!=NULL) {
		if(std::strcmp(entry->d_name, ".") == 0 || std::strcmp(entry->d_name, "..") == 0) continue;

		FSModelBase nfsmodel;
		nfsmodel.name = entry->d_name;
		nfsmodel.path = path+'/'+entry->d_name;
		nfsmodel.is_dir = false;
		if(entry->d_type == DT_DIR) nfsmodel.is_dir = true;
		result.push_back(nfsmodel);
		}
	
func_rfs_end:
	return result;
	}
