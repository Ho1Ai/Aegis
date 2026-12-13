typedef struct {
	string name;
	string path;
	} FSModelBase;

typedef struct {
	string name;
	string path;
	int perm; // used as e.g. 777. Needed not to open a file which the user can't open
	}
