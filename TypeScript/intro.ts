type Car = {
  readonly material: string;
  model: string;
  brand: string;
};

interface Vehicle{
    type:"car"|"bike";
    wheels:number;
    start():void;
}

class Myvehicle implements Vehicle {
    type: "car" | "bike";
    wheels: number;
    
    constructor(type:"car"|"bike", wheels:number){
        this.type=type;
        this.wheels=wheels;
    }

    start():void{
        if(this.type==="car"){
            console.log("Car started with "+this.wheels+" wheels.");
        }
        else{
            console.log("Bike started with "+this.wheels+" wheels.");
        }
    }

}

const  a = new Myvehicle("car",4);
a.start();