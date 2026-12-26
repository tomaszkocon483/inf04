import { Component } from '@angular/core';
import { RouterOutlet, ɵEmptyOutletComponent } from '@angular/router';
import { FormsModule } from '@angular/forms';
import { CommonModule } from '@angular/common';
import { NgModel } from '@angular/forms';
import { AnyCatcher } from 'rxjs/internal/AnyCatcher';
@Component({
  selector: 'app-root',
  standalone: true,
  imports: [FormsModule, CommonModule, ɵEmptyOutletComponent],
  templateUrl: './app.html',
  styleUrls: ['./app.css']
})
export class App {
  kursy = ["Programowanie w C#", "Angular dla początkujących","Kurs Django"]
  zapiszKurs(imie_nazwisko:string,nr_kursu:number){
    if(nr_kursu < 1 || nr_kursu > 3){
      alert("Podaj prawidłowy numer kursu");
    }
    else{
    console.log(imie_nazwisko+" "+this.kursy[nr_kursu-1]);
    }
  }
}
