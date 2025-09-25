#ifndef Brazo_Robotico_H
#define Brazo_Robotico_H

class BrazoRobotico {
	private: 
		double x, y, z;
		bool sujeto;

	public:
		BrazoRObotico(double x, double y; double z);

		double getX() const;
		double getY() const;
		double getZ() const;
		bool estaSujetando() const;

		void mover(double nuevoX, double nuevoY, double nuevoZ);
		void coger();
		void soltar();
};

#endif

